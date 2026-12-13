// 功能：将传入的标题字符串赋给对象偏移 0x68 的成员。
// 名称：SetTitle
// 地址：0x184e24
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDeviceWidget::SetTitle(QString) */

void __thiscall BaseDeviceWidget::SetTitle(BaseDeviceWidget *this,QString *param_2)

{
  QString::operator=((QString *)(this + 0x68),param_2);
  return;
}
