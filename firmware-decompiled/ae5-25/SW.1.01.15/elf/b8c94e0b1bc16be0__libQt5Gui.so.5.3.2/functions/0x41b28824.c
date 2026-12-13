// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_41b28824
// 地址：0x41b28824
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b28824(undefined4 param_1,int param_2,int param_3)

{
  char *pcVar1;
  undefined4 local_20;
  int iStack_1c;
  int iStack_18;

  if (param_2 == 0) {
    return;
  }
  if (param_3 == 0) {
    pcVar1 = " style=\"float:";
  }
  else {
    pcVar1 = " float:";
  }
  local_20 = param_1;
  iStack_1c = param_2;
  iStack_18 = param_3;
  FUN_41ae827e(&local_20,pcVar1);
  FUN_41b2c654(param_1,local_20,iStack_1c);
  if (param_2 == 1) {
    pcVar1 = " left;";
  }
  else {
    if (param_2 != 2) goto LAB_41b2885e;
    pcVar1 = " right;";
  }
  FUN_41ae827e(&local_20,pcVar1);
  FUN_41b2c654(param_1,local_20,iStack_1c);
LAB_41b2885e:
  if (param_3 == 0) {
    FUN_41b172be(param_1,0x22);
  }
  return;
}
