// 功能：实现 standardIcon：处理相关业务逻辑；调用 QMessageBox::standardIcon、FUN_41918e68，返回处理结果。
// 名称：standardIcon
// 地址：0x41918f28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::standardIcon(QMessageBox::Icon) */

QMessageBox * __thiscall QMessageBox::standardIcon(QMessageBox *this,undefined4 param_2)

{
  FUN_41918e68(this,param_2,0);
  return this;
}
