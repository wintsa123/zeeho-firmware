// 功能：将调用转交给 FUN_415baff0。
// 名称：acquire
// 地址：0x415b84ea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSystemSemaphore::acquire() */

void __thiscall QSystemSemaphore::acquire(QSystemSemaphore *this)

{
  FUN_415baff0(*(undefined4 *)this,0xffffffff);
  return;
}
