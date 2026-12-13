// 功能：读取并返回 this 偏移 0x514 处的字段。
// 名称：ascent
// 地址：0x1dd92
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::ascent() const */

undefined4 __thiscall QFontEngineFT::ascent(QFontEngineFT *this)

{
  return *(undefined4 *)(this + 0x514);
}
