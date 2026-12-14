// 功能：实现 insertItem：设置、写入或发送数据；调用 QListWidget::insertItem、FUN_4194af5c、operator_new、QListWidgetItem::QListWidgetItem、FUN_419498fe，读写参数对象字段，返回处理结果。
// 名称：insertItem
// 地址：0x41949fd2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::insertItem(int, QString const&) */

void QListWidget::insertItem(int param_1,QString *param_2)

{
  undefined4 uVar1;
  QListWidgetItem *this;
  QString *in_r2;
  undefined4 in_r3;

  uVar1 = FUN_4194af5c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  this = operator_new(0x18);
  QListWidgetItem::QListWidgetItem(this,in_r2,(QListWidget *)0x0,0);
  FUN_419498fe(uVar1,param_2,this,in_r3);
  return;
}
