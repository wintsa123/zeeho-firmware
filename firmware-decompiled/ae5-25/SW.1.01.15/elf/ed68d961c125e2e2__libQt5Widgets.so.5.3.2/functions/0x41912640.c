// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QToolBar::setOrientation、operator_new、QWidgetItemV2::QWidgetItemV2、FUN_4191256a，读写参数对象字段，返回处理结果。
// 名称：FUN_41912640
// 地址：0x41912640
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetItemV2 * FUN_41912640(int param_1,undefined4 param_2,QWidget *param_3,undefined4 param_4)

{
  QWidgetItemV2 *this;

  QToolBar::setOrientation(param_3,*(undefined4 *)(param_1 + 0x14),param_3,param_4,param_4);
  this = operator_new(0x44);
  QWidgetItemV2::QWidgetItemV2(this,param_3);
  FUN_4191256a(param_1,param_2,this);
  return this;
}
