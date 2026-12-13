// 功能：返回表达式 *(undefined4 *)(*(int *)this + 4) 的值。
// 名称：exception
// 地址：0x414dca5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ExceptionHolder::exception() const */

undefined4 __thiscall QtPrivate::ExceptionHolder::exception(ExceptionHolder *this)

{
  return *(undefined4 *)(*(int *)this + 4);
}
