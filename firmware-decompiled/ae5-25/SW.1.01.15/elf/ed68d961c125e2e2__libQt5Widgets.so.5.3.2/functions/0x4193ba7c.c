// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::update，读写参数对象字段。
// 名称：FUN_4193ba7c
// 地址：0x4193ba7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4193ba7c(QWidget *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int local_18;
  int iStack_14;
  int local_10;
  int local_c;

  local_10 = param_2 + param_4 + -1;
  local_c = param_3 + param_5 + -1;
  local_18 = param_2;
  iStack_14 = param_3;
  QWidget::update(param_1,(QRect *)&local_18);
  return;
}
