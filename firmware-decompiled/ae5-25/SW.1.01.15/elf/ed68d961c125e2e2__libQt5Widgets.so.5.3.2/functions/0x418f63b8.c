// 功能：实现 insertWidget：设置、写入或发送数据；调用 QStackedWidget::insertWidget，操作全局量 LAB_41865bdc，读写参数对象字段，返回处理结果。
// 名称：insertWidget
// 地址：0x418f63b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedWidget::insertWidget(int, QWidget*) */

void QStackedWidget::insertWidget(int param_1,QWidget *param_2)

{
  (*(code *)&LAB_41865bdc)(*(undefined4 *)(*(int *)(param_1 + 4) + 0x124));
  return;
}
