// 功能：功能未能确认；可见对 QListData::erase 的调用。
// 名称：FUN_41b04122
// 地址：0x41b04122
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b04122(void **param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  FUN_41b04104(&local_14,param_1,param_3,param_4,param_1);
  uVar1 = *(uint *)*param_1;
  local_14 = local_14 + -4;
  if (1 < uVar1) {
    FUN_41b040ba(param_1,local_14,uVar1,*(uint *)((int)*param_1 + 8));
  }
  QListData::erase(param_1);
  return;
}
