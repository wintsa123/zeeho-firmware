// 功能：读取并返回 this 偏移 0x70 处的字段。
// 名称：imageAlpha
// 地址：0x41fe7266
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::imageAlpha() const */

undefined4 __thiscall SpIconButton::imageAlpha(SpIconButton *this)

{
  return *(undefined4 *)(this + 0x70);
}
