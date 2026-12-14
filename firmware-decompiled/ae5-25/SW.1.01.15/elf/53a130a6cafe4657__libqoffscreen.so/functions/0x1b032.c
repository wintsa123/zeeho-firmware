// 功能：实现 maxCharWidth：处理相关业务逻辑；调用 QFontEngineFT::maxCharWidth、VectorSignedToFloat，返回处理结果。
// 名称：maxCharWidth
// 地址：0x1b032
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::maxCharWidth() const */

undefined4 __thiscall QFontEngineFT::maxCharWidth(QFontEngineFT *this)

{
  uint in_fpscr;
  undefined4 uVar1;

  uVar1 = VectorSignedToFloat(*(int *)(this + 0x520) >> 6,(byte)(in_fpscr >> 0x16) & 3);
  return uVar1;
}
