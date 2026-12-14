// 功能：实现 alarm：处理相关业务逻辑；调用 setitimer，根据条件分支处理，返回处理结果。
// 名称：alarm
// 地址：0x41de4b2c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint alarm(uint __seconds)

{
  int iVar1;
  itimerval iStack_28;
  itimerval local_18;

  local_18.it_interval.tv_usec = 0;
  local_18.it_interval.tv_sec = 0;
  local_18.it_value.tv_usec = 0;
  local_18.it_value.tv_sec = __seconds;
  iVar1 = setitimer(ITIMER_REAL,&local_18,&iStack_28);
  if (iVar1 < 0) {
    iStack_28.it_value.tv_sec = 0;
  }
  else if (iStack_28.it_value.tv_usec < 500000) {
    if ((iStack_28.it_value.tv_sec == 0) && (0 < iStack_28.it_value.tv_usec)) {
      iStack_28.it_value.tv_sec = 1;
    }
  }
  else {
    iStack_28.it_value.tv_sec = iStack_28.it_value.tv_sec + 1;
  }
  return iStack_28.it_value.tv_sec;
}
