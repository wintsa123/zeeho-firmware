// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：load
// 地址：0x14f20
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QBasicAtomicInteger<int>::load() const */

undefined4 __thiscall QBasicAtomicInteger<int>::load(QBasicAtomicInteger<int> *this)

{
  return *(undefined4 *)this;
}
