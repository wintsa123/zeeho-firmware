// 功能：读取并返回 this 偏移 0x504 处的字段。
// 名称：underlinePosition
// 地址：0x1de62
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::underlinePosition() const */

undefined4 __thiscall QFontEngineFT::underlinePosition(QFontEngineFT *this)

{
  return *(undefined4 *)(this + 0x504);
}
