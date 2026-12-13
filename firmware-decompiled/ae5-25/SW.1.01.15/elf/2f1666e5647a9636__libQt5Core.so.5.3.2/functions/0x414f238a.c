// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x10) 的值。
// 名称：timeSpec
// 地址：0x414f238a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::timeSpec() const */

undefined4 __thiscall QDateTime::timeSpec(QDateTime *this)

{
  return *(undefined4 *)(*(int *)this + 0x10);
}
