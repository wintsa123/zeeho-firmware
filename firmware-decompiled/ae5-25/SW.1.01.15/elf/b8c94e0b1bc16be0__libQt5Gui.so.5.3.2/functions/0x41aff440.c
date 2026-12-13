// 功能：读取并返回 this 偏移 0x40 处的字段。
// 名称：devicePixelRatio
// 地址：0x41aff440
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittablePlatformPixmap::devicePixelRatio() const */

undefined4 __thiscall QBlittablePlatformPixmap::devicePixelRatio(QBlittablePlatformPixmap *this)

{
  return *(undefined4 *)(this + 0x40);
}
