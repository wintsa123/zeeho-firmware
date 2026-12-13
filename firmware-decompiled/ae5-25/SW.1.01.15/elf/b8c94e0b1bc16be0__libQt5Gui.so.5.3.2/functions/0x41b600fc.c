// 功能：QColor：设置 Rgba。
// 名称：setRgba
// 地址：0x41b600fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::setRgba(unsigned int) */

void __thiscall QColor::setRgba(QColor *this,uint param_1)

{
  *(undefined4 *)this = 1;
  *(ushort *)(this + 4) = (ushort)(byte)(param_1 >> 0x18) + (short)((param_1 >> 0x18) << 8);
  *(short *)(this + 6) =
       (short)((param_1 & 0xffffff) >> 0x10) + (short)(((param_1 & 0xffffff) >> 0x10) << 8);
  *(ushort *)(this + 8) = ((ushort)(param_1 >> 8) & 0xff) + ((ushort)param_1 & 0xff00);
  *(short *)(this + 10) = (short)(param_1 & 0xff) + (short)((param_1 & 0xff) << 8);
  *(undefined2 *)(this + 0xc) = 0;
  return;
}
