// 功能：功能未能确认。
// 名称：transpose
// 地址：0x418f053e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSizePolicy::transpose() */

void __thiscall QSizePolicy::transpose(QSizePolicy *this)

{
  *(ushort *)this = *(ushort *)this << 8 | *(ushort *)this >> 8;
  this[2] = (QSizePolicy)((byte)this[2] >> 4 | (char)this[2] << 4);
  return;
}
