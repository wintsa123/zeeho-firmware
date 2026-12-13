// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x14) 的值。
// 名称：compression
// 地址：0x41af9eca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::compression() const */

undefined4 __thiscall QImageWriter::compression(QImageWriter *this)

{
  return *(undefined4 *)(*(int *)this + 0x14);
}
