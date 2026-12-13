// 功能：功能未能确认；可见对 clock_gettime 的调用。
// 名称：FUN_00165254
// 地址：0x165254
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

timespec * FUN_00165254(timespec *param_1)

{
  int iVar1;

  iVar1 = clock_gettime(7,param_1);
  if (iVar1 != 0) {
    param_1->tv_sec = -1;
    param_1->tv_nsec = -1;
  }
  return param_1;
}
