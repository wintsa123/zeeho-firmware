// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x18) 的值。
// 名称：filter
// 地址：0x415502cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::filter() const */

undefined4 __thiscall QDir::filter(QDir *this)

{
  return *(undefined4 *)(*(int *)this + 0x18);
}
