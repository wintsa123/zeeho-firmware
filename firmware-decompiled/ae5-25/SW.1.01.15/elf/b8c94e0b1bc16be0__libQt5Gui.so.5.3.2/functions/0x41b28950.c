// 功能：功能未能确认；函数体调用了 FUN_41ae827e、FUN_41b2c654。
// 名称：FUN_41b28950
// 地址：0x41b28950
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b28950(undefined4 param_1,int param_2)

{
  undefined4 local_18;
  int iStack_14;

  local_18 = param_1;
  iStack_14 = param_2;
  if (param_2 << 0x1f < 0) {
    FUN_41ae827e(&local_18," page-break-before:always;");
    FUN_41b2c654(param_1,local_18,iStack_14);
  }
  if (param_2 << 0x1b < 0) {
    FUN_41ae827e(&local_18," page-break-after:always;");
    FUN_41b2c654(param_1,local_18,iStack_14);
  }
  return;
}
