// 功能：返回表达式 *(undefined4 *)(*(int *)this + 8) 的值。
// 名称：device
// 地址：0x41af7e8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::device() const */

undefined4 __thiscall QImageReader::device(QImageReader *this)

{
  return *(undefined4 *)(*(int *)this + 8);
}
