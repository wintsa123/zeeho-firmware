// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0xc) 的值。
// 名称：caseSensitivity
// 地址：0x415063c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::caseSensitivity() const */

undefined4 __thiscall QRegExp::caseSensitivity(QRegExp *this)

{
  return *(undefined4 *)(*(int *)this + 0xc);
}
