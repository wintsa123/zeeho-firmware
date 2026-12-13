// 功能：通过过程链接表转发对 QPointer::QPointer 的调用。
// 名称：QPointer
// 地址：0x41e93c24
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QPointer<QWidget>::QPointer(QPointer<QWidget> *this,QWidget *param_1)

{
  QPointer(this,param_1);
  return;
}
