// 功能：功能未能确认；可见对 nanosleep、__errno_location 的调用。
// 名称：GL_TaskSleep
// 地址：0x12bb0
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void GL_TaskSleep(uint param_1)

{
  int iVar1;
  int *piVar2;
  timespec local_10;

  local_10.tv_sec = param_1 / 1000;
  local_10.tv_nsec = (param_1 % 1000) * 1000000;
  do {
    iVar1 = nanosleep(&local_10,&local_10);
    if (-1 < iVar1) {
      return;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return;
}
