// 功能：通过过程链接表转发对 QItemSelectionRange::intersects 的调用。
// 名称：intersects
// 地址：0x414cf4bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QItemSelectionRange::intersects(QItemSelectionRange *this,QItemSelectionRange *param_1)

{
  intersects(this,param_1);
  return;
}
