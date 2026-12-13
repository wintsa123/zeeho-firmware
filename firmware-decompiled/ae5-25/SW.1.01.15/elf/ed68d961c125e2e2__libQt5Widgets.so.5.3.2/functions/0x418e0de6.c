// 功能：功能未能确认；可见对 QWidgetLineControl::cursorRect 的调用。
// 名称：FUN_418e0de6
// 地址：0x418e0de6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418e0de6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  QWidgetLineControl::cursorRect();
  FUN_418e0d82(param_1,param_2,&uStack_20);
  return param_1;
}
