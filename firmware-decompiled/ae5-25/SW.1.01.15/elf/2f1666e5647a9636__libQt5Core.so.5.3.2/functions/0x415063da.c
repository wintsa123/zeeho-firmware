// 功能：返回表达式 *(undefined4 *)(*(int *)(*(int *)this + 100) + 4) 的值。
// 名称：matchedLength
// 地址：0x415063da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::matchedLength() const */

undefined4 __thiscall QRegExp::matchedLength(QRegExp *this)

{
  return *(undefined4 *)(*(int *)(*(int *)this + 100) + 4);
}
