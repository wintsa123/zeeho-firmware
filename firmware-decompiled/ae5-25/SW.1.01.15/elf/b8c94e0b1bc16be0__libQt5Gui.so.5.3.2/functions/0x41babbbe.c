// 功能：功能未能确认；可见对 __aeabi_uidivmod、__aeabi_uidiv 的调用。
// 名称：FUN_41babbbe
// 地址：0x41babbbe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41babbbe(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;

  if (param_2 == 0) {
    *param_1 = 0;
    param_1[1] = 1;
  }
  else {
    iVar2 = param_2;
    iVar3 = param_3;
    while (iVar3 != 0) {
      __aeabi_uidivmod(iVar2,iVar3);
      iVar2 = iVar3;
      iVar3 = extraout_r1;
    }
    uVar1 = __aeabi_uidiv(param_2,iVar2);
    *param_1 = uVar1;
    uVar1 = __aeabi_uidiv(param_3,iVar2);
    param_1[1] = uVar1;
  }
  return param_1;
}
