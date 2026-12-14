// 功能：为模块中的 jump_entries 应用初始静态跳转：遍历模块跳转表，对无实际跳转目标的条目调用 arch_jump_label_transform_static 写入 NOP/跳转指令。
// 名称：jump_label_apply_nops
// 地址：0xc04605c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void jump_label_apply_nops(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = *(uint *)(param_1 + 0x148);
  uVar3 = *(int *)(param_1 + 0x14c) * 0xc + uVar1;
  if (uVar1 != uVar3) {
    for (; uVar1 < uVar3; uVar1 = uVar1 + 0xc) {
      while (((*(uint *)((*(uint *)(uVar1 + 8) & 0xfffffffe) + 4) ^ *(uint *)(uVar1 + 8)) & 1) == 0)
      {
        uVar2 = uVar1 + 0xc;
        arch_jump_label_transform_static(uVar1);
        uVar1 = uVar2;
        if (uVar3 <= uVar2) {
          return;
        }
      }
    }
  }
  return;
}
