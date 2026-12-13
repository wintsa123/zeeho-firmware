// 功能：功能未能确认；可见对 prandom_u32、__aeabi_uidivmod 的调用。
// 名称：mld_dad_start_timer
// 地址：0xc06b2e28
// 组件：Linux
// 反编译器：Ghidra 12.2

void mld_dad_start_timer(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  int *piVar4;

  uVar2 = prandom_u32();
  __aeabi_uidivmod(uVar2,param_2);
  iVar3 = mod_timer(param_1 + 0x58,extraout_r1 + -0x752e);
  if (iVar3 == 0) {
    piVar4 = (int *)(param_1 + 0x74);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  return;
}
