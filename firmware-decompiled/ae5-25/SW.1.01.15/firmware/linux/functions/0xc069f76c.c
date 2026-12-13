// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：addrconf_mod_dad_work
// 地址：0xc069f76c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void addrconf_mod_dad_work(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;

  piVar3 = (int *)(param_1 + 0x1c);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  uVar4 = mod_delayed_work_on(1,_DAT_c084ec04,param_1 + 0x34,param_2);
  if ((int)uVar4 != 0) {
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      inet6_ifa_finish_destroy(param_1,(int)((ulonglong)uVar4 >> 0x20),0,param_4);
      return;
    }
  }
  return;
}
