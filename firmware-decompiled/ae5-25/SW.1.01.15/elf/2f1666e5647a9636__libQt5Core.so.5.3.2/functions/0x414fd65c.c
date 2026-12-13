// 功能：返回表达式 *(undefined2 *)(**(int **)this + 0xc) 的值。
// 名称：percent
// 地址：0x414fd65c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::percent() const */

undefined2 __thiscall QLocale::percent(QLocale *this)

{
  return *(undefined2 *)(**(int **)this + 0xc);
}
