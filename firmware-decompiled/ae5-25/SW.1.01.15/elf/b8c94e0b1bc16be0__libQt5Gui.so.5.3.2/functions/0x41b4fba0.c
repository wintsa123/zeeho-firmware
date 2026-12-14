// 功能：实现 weight：处理相关业务逻辑；调用 QRawFont::weight，根据条件分支处理，返回处理结果。
// 名称：weight
// 地址：0x41b4fba0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::weight() const */

uint __thiscall QRawFont::weight(QRawFont *this)

{
  if (**(int **)this == 0) {
    return 0xffffffff;
  }
  return *(byte *)(**(int **)this + 0x23) & 0x7f;
}
