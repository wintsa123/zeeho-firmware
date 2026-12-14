// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4195fdb8、QWidgetTextControl::processEvent，根据条件分支处理。
// 名称：FUN_4195fde8
// 地址：0x4195fde8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4195fde8(undefined4 *param_1,QEvent *param_2,undefined4 param_3)

{
  QWidgetTextControl *this;
  undefined8 local_18;
  undefined4 uStack_10;

  this = (QWidgetTextControl *)*param_1;
  if (this != (QWidgetTextControl *)0x0) {
    local_18._0_4_ = param_1;
    local_18._4_4_ = param_2;
    uStack_10 = param_3;
    local_18 = FUN_4195fdb8();
    QWidgetTextControl::processEvent(this,param_2,(QPointF *)&local_18,(QWidget *)0x0);
  }
  return;
}
