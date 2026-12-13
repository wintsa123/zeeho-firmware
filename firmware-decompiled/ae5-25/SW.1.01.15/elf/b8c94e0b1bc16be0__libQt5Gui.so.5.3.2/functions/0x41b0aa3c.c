// 功能：QFont：设置 Style。
// 名称：setStyle
// 地址：0x41b0aa3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::setStyle(QFont::Style) */

void __thiscall QFont::setStyle(QFont *this,uint param_2)

{
  if ((-1 < *(int *)(this + 4) << 0x1a) || ((*(byte *)(*(int *)this + 0x1c) & 3) != param_2)) {
    detach(this);
    *(byte *)(*(int *)this + 0x1c) = *(byte *)(*(int *)this + 0x1c) & 0xfc | (byte)param_2 & 3;
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0x20;
  }
  return;
}
