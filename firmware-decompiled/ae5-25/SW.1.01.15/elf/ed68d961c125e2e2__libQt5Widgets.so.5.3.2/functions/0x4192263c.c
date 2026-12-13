// 功能：功能未能确认；可见对 QListData::append 的调用。
// 名称：FUN_4192263c
// 地址：0x4192263c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192263c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(uint *)*param_1 < 2) {
    uVar1 = QListData::append();
  }
  else {
    uVar1 = FUN_419225c4(param_1,0x7fffffff,1);
  }
  FUN_4192248c(uVar1,param_2);
  return;
}
