// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0002cbd4
// 地址：0x2cbd4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002cbe8) */

void FUN_0002cbd4(void)

{
  __gmon_start__();
  return;
}
