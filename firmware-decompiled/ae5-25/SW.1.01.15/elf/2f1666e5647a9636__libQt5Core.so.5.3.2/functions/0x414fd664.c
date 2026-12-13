// 功能：返回表达式 *(undefined2 *)(**(int **)this + 0xe) 的值。
// 名称：zeroDigit
// 地址：0x414fd664
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::zeroDigit() const */

undefined2 __thiscall QLocale::zeroDigit(QLocale *this)

{
  return *(undefined2 *)(**(int **)this + 0xe);
}
