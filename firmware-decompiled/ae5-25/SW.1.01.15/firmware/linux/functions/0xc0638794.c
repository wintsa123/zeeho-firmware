// 功能：为 socket 过滤器记账：把 filter 长度原子加到 sk_omem_alloc，超过 sysctl_optmem_max 时回滚并返回失败，否则返回成功。
// 名称：sk_filter_charge
// 地址：0xc0638794
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sk_filter_charge(int param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;

  uVar3 = (*(int *)(param_2[3] + 4) + 3) * 8;
  if (uVar3 < 0x18) {
    uVar3 = 0x18;
  }
  if ((0x2800 < uVar3) || (0x27ff < *(int *)(param_1 + 0xcc) + uVar3)) {
    return 0;
  }
  HintPreloadData(param_2);
  do {
    ExclusiveAccess(param_2);
    bVar1 = (bool)hasExclusiveAccess(param_2);
  } while (!bVar1);
  *param_2 = *param_2 + 1;
  piVar2 = (int *)(param_1 + 0xcc);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + uVar3;
  return 1;
}
