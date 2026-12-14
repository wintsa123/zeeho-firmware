// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetLineControl::cursorRect、FUN_418e0d82，返回处理结果。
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
