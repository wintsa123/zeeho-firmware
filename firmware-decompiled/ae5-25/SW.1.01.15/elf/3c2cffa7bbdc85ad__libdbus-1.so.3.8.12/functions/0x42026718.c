// 功能：功能未能确认；可见对 dbus_free 的调用。
// 名称：FUN_42026718
// 地址：0x42026718
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42026718(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;

  FUN_42029b3c(param_1[8]);
  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  FUN_42029b4c(param_1[8]);
  if (iVar1 + -1 == 0) {
    FUN_42029b24(param_1 + 8);
    dbus_free(param_1,extraout_r1,extraout_r2,param_4);
    return;
  }
  return;
}
