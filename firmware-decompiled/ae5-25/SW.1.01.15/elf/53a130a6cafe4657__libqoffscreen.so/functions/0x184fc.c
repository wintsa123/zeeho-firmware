// 功能：通过过程链接表转发对 QRegion::operator&= 的调用。
// 名称：operator&=
// 地址：0x184fc
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void __thiscall QRegion::operator&=(QRegion *this,QRect *param_1)

{
  operator&=(this,param_1);
  return;
}
