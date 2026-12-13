// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x10) 的值。
// 名称：string
// 地址：0x4155d34e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::string() const */

undefined4 __thiscall QTextStream::string(QTextStream *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x10);
}
