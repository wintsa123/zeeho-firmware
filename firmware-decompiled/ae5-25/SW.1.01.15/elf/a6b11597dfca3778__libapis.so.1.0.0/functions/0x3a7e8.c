// 功能：DisplayControl：判断是否为 FullScreen。
// 名称：isFullScreen
// 地址：0x3a7e8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::isFullScreen() const */

undefined1 __thiscall DisplayControl::isFullScreen(DisplayControl *this)

{
  return *(undefined1 *)(*(int *)(this + 8) + 0x3c);
}
