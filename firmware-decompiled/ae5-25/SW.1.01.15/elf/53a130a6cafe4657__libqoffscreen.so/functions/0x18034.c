// 功能：通过过程链接表转发对 QRect::operator& 的调用。
// 名称：operator&
// 地址：0x18034
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void __thiscall QRect::operator&(QRect *this,QRect *param_1)

{
  operator&(this,param_1);
  return;
}
