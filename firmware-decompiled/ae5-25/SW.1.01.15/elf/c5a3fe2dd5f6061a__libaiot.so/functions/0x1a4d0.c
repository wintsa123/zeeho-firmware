// 功能：功能未能确认；可见对 gettimeofday 的调用。
// 名称：core_sysdep_time
// 地址：0x1a4d0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

longlong core_sysdep_time(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  timeval local_10;
  undefined4 uStack_8;

  local_10.tv_sec = 0;
  local_10.tv_usec = 0;
  uStack_8 = param_3;
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  lVar1 = FUN_00038900(local_10.tv_usec,local_10.tv_usec >> 0x1f,1000,0);
  return (longlong)local_10.tv_sec * 1000 + lVar1;
}
