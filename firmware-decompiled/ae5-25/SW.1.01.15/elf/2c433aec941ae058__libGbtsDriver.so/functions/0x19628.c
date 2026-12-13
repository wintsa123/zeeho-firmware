// 功能：创建线程（pthread_create）。
// 名称：FUN_00019628
// 地址：0x19628
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00019628(void)

{
  pthread_create((pthread_t *)&DAT_00131468,(pthread_attr_t *)0x0,FUN_00020670 + 1,(void *)0x0);
  return;
}
