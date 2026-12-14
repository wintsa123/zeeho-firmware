// 功能：实现 changeEvent：处理相关业务逻辑；调用 QProgressDialog::changeEvent、FUN_4191af28、FUN_4191b74a、QWidget::changeEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：changeEvent
// 地址：0x4191ba84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::changeEvent(QEvent*) */

void __thiscall QProgressDialog::changeEvent(QProgressDialog *this,QEvent *param_1)

{
  if (*(short *)(param_1 + 8) == 100) {
    FUN_4191af28();
  }
  else if (*(short *)(param_1 + 8) == 0x59) {
    FUN_4191b74a(*(undefined4 *)(this + 4));
  }
  QWidget::changeEvent((QWidget *)this,param_1);
  return;
}
