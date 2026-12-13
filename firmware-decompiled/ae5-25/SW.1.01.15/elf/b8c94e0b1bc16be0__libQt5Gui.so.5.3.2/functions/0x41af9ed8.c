// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x18) 的值。
// 名称：gamma
// 地址：0x41af9ed8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::gamma() const */

undefined4 __thiscall QImageWriter::gamma(QImageWriter *this)

{
  return *(undefined4 *)(*(int *)this + 0x18);
}
