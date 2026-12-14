// 功能：刷新 per-cpu vmap_block 的延迟失效：drain 各 cpu 的 vmap_block_queue，检查块内 dirty 范围并汇总刷新区间，调用 flush_tlb_kernel_range，清理已空块。
// 名称：vm_unmap_aliases
// 地址：0xc0482f7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void vm_unmap_aliases(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uStack_20;
  uint auStack_1c [2];

  uVar3 = 0;
  uStack_20 = 0xffffffff;
  auStack_1c[0] = 0;
  puVar1 = DAT_c0818c90;
  if (DAT_c0800974 != '\0') {
    for (; (undefined4 **)puVar1 != &DAT_c0818c90; puVar1 = (undefined4 *)*puVar1) {
      if (puVar1[-3] != 0) {
        uVar3 = 1;
        uVar4 = *(int *)puVar1[-5] + puVar1[-1] * 0x1000;
        uVar2 = *(int *)puVar1[-5] + puVar1[-2] * 0x1000;
        if (auStack_1c[0] < uVar4) {
          auStack_1c[0] = uVar4;
        }
        if (uStack_20 <= uVar2) {
          uVar2 = uStack_20;
        }
        uStack_20 = uVar2;
      }
    }
    __purge_vmap_area_lazy(&uStack_20,auStack_1c,1,uVar3);
  }
  return;
}
