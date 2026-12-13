// 功能：QProgressDialog：关闭 Event。
// 名称：closeEvent
// 地址：0x4191baac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::closeEvent(QCloseEvent*) */

void __thiscall QProgressDialog::closeEvent(QProgressDialog *this,QCloseEvent *param_1)

{
  canceled(this);
  QDialog::closeEvent((QDialog *)this,param_1);
  return;
}
