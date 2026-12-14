// 功能：把经典 BPF 过滤器附加到 socket：__get_filter 获取过滤器并分配 sk_filter 外壳，sk_filter_charge 记账，在锁内替换 sk_filter 并释放旧过滤器，失败时回滚。
// 名称：sk_attach_filter
// 地址：0xc06387f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sk_attach_filter(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 extraout_r2;

  uVar1 = __get_filter();
  if (uVar1 < 0xfffff001) {
    puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0,extraout_r2,0xc0842494,param_4);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[3] = uVar1;
      *puVar2 = 0;
      iVar3 = sk_filter_charge(param_2,puVar2);
      if (iVar3 != 0) {
        iVar3 = *(int *)(param_2 + 0xb0);
        *(undefined4 **)(param_2 + 0xb0) = puVar2;
        if (iVar3 == 0) {
          return 0;
        }
        sk_filter_uncharge(param_2);
        return 0;
      }
      kfree(puVar2);
    }
    if (*(int *)(uVar1 + 8) != 1) {
      __bpf_prog_release_part_0(uVar1);
      return 0xfffffff4;
    }
    uVar1 = 0xfffffff4;
  }
  return uVar1;
}
