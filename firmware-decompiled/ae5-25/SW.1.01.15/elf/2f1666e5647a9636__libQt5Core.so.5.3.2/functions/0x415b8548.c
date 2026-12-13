// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x1c) 的值。
// 名称：error
// 地址：0x415b8548
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSystemSemaphore::error() const */

undefined4 __thiscall QSystemSemaphore::error(QSystemSemaphore *this)

{
  return *(undefined4 *)(*(int *)this + 0x1c);
}
