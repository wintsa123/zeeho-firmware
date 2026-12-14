// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418739be、QWidget::update，根据条件分支处理，返回处理结果。
// 名称：FUN_418d4d48
// 地址：0x418d4d48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_418d4d48(QWidget *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_418739be(param_1,0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    QWidget::update(param_1);
  }
  return CONCAT44(param_2,param_1);
}
