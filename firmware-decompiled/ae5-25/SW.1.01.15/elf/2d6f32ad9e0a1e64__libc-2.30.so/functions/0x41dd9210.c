// 功能：功能未能确认；可见对 gettimeofday 的调用。
// 名称：time
// 地址：0x41dd9210
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

time_t time(time_t *__timer)

{
  int iVar1;
  timeval local_10;

  iVar1 = gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  if (iVar1 != 0) {
    local_10.tv_sec = -1;
  }
  if (__timer != (time_t *)0x0) {
    *__timer = local_10.tv_sec;
  }
  return local_10.tv_sec;
}
