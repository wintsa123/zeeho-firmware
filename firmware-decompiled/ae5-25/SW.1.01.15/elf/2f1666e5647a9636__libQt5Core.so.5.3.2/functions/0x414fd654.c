// 功能：返回表达式 *(undefined2 *)(**(int **)this + 8) 的值。
// 名称：groupSeparator
// 地址：0x414fd654
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::groupSeparator() const */

undefined2 __thiscall QLocale::groupSeparator(QLocale *this)

{
  return *(undefined2 *)(**(int **)this + 8);
}
