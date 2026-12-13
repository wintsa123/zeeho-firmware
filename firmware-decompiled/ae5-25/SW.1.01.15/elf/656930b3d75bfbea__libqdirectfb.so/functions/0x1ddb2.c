// 功能：功能未能确认；可见对 VectorSignedToFloat 的调用。
// 名称：maxCharWidth
// 地址：0x1ddb2
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::maxCharWidth() const */

undefined4 __thiscall QFontEngineFT::maxCharWidth(QFontEngineFT *this)

{
  uint in_fpscr;
  undefined4 uVar1;

  uVar1 = VectorSignedToFloat(*(int *)(this + 0x520) >> 6,(byte)(in_fpscr >> 0x16) & 3);
  return uVar1;
}
