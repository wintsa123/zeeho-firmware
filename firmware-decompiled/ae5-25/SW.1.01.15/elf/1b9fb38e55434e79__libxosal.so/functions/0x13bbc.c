// 功能：功能未能确认；可见函数指针操作。
// 名称：signal
// 地址：0x13bbc
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Condition::signal() */

void __thiscall XOSAL::Condition::signal(Condition *this)

{
  (*(code *)&LAB_000135dc)(*(undefined4 *)this);
  return;
}
