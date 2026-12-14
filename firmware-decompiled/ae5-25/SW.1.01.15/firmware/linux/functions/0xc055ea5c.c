// 功能：console_lock 下清除指定控制台 unimap 并解锁。
// 名称：con_clear_unimap
// 地址：0xc055ea5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 con_clear_unimap(undefined4 param_1)

{
  undefined4 uVar1;

  console_lock();
  uVar1 = con_do_clear_unimap(param_1);
  console_unlock();
  return uVar1;
}
