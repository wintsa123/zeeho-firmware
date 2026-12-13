// 功能：功能未能确认；可见对 nanosleep、__errno_location 的调用。
// 名称：av_usleep
// 地址：0x3ca08
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_usleep(uint param_1)

{
  int *piVar1;
  int iVar2;
  timespec local_18;

  local_18.tv_sec = param_1 / 1000000;
  local_18.tv_nsec = (param_1 % 1000000) * 1000;
  do {
    iVar2 = nanosleep(&local_18,&local_18);
    if (-1 < iVar2) {
      return 0;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return 0;
}
