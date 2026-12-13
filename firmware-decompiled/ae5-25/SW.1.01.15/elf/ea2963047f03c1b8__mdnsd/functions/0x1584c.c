// 功能：功能未能确认；函数体调用了 FUN_0003cd9c。
// 名称：FUN_0001584c
// 地址：0x1584c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001584c(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28) + 1) {
    FUN_0003cd9c(0,"%s: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)","SetNextQueryTime",
                 *(int *)(param_1 + 0x24),*(int *)(param_1 + 0x28),param_2,param_3);
  }
  if ((0 < *(int *)(param_2 + 0x10)) && (*(int *)(param_2 + 0x3c) == 0)) {
    if (*(short *)(param_2 + 0x16e) == 0) {
      iVar2 = *(int *)(param_1 + 0x24c);
      piVar1 = (int *)(param_1 + 0x24c);
    }
    else {
      piVar1 = (int *)(param_1 + 0x218c);
      iVar2 = *(int *)(param_1 + 0x218c);
    }
    iVar3 = *(int *)(param_2 + 0x10) + *(int *)(param_2 + 0xc);
    if (0 < iVar2 - iVar3) {
      *piVar1 = iVar3;
    }
  }
  return;
}
