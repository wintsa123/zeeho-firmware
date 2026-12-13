// 功能：返回表达式 *(undefined1 *)(*(int *)this + 4) 的值。
// 名称：autoDetectImageFormat
// 地址：0x41af7e7a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::autoDetectImageFormat() const */

undefined1 __thiscall QImageReader::autoDetectImageFormat(QImageReader *this)

{
  return *(undefined1 *)(*(int *)this + 4);
}
