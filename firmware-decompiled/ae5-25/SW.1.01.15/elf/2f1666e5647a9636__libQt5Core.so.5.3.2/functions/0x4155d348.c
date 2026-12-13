// 功能：返回表达式 **(undefined4 **)(this + 4) 的值。
// 名称：device
// 地址：0x4155d348
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::device() const */

undefined4 __thiscall QTextStream::device(QTextStream *this)

{
  return **(undefined4 **)(this + 4);
}
