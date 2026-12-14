// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QToolButton::QToolButton、QWidget::setFocusPolicy，操作全局量 PTR_LAB_419945c4_1_41a319ac、PTR_LAB_4199469c_1_41a31a88，读写参数对象字段。
// 名称：FUN_418e0af0
// 地址：0x418e0af0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QToolButton *
FUN_418e0af0(QToolButton *param_1,QWidget *param_2,undefined4 param_3,undefined4 param_4)

{
  QToolButton::QToolButton(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_419945c4_1_41a319ac;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_4199469c_1_41a31a88;
  *(undefined4 *)(param_1 + 0x18) = 0;
  QWidget::setFocusPolicy((QWidget *)param_1,0,&PTR_LAB_419945c4_1_41a319ac,0,param_4);
  return param_1;
}
