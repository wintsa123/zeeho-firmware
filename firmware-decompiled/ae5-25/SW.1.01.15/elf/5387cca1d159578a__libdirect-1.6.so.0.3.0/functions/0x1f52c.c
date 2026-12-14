// 功能：实现 direct_clock_resolution：处理相关业务逻辑；调用 clock_getres、direct_messages_warn、direct_messages_bug、__errno_location、direct_messages_perror，使用字符串 "direct_clock_resolution"，并访问全局量 LAB_0001f5ac，按多分支选择处理路径。
// 名称：direct_clock_resolution
// 地址：0x1f52c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

ulonglong direct_clock_resolution(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  timespec local_18;

  if (param_1 < 4) {
    switch(param_1) {
    case 1:
      iVar1 = clock_getres(1,&local_18);
      if (iVar1 < 0) {
        uVar4 = 1;
LAB_0001f5ac:
        if (-1 < *direct_config << 0x1d) {
          direct_messages_warn
                    ("direct_clock_resolution","clock.c",0xa9,
                     "clock with id %d not supported by system",uVar4);
        }
        uVar5 = direct_clock_resolution(0);
        return uVar5;
      }
      break;
    case 2:
      iVar1 = clock_getres(2,&local_18);
      if (iVar1 < 0) {
        uVar4 = 2;
        goto LAB_0001f5ac;
      }
      break;
    case 3:
      iVar1 = clock_getres(3,&local_18);
      if (iVar1 < 0) {
        uVar4 = 3;
        goto LAB_0001f5ac;
      }
      break;
    default:
      goto switchD_0001f53e_default;
    }
  }
  else {
    if (param_1 != 0x53551011) {
      if (*direct_config << 0x1c < 0) {
        uVar2 = 0x192fa3b1;
      }
      else {
        direct_messages_bug("direct_clock_resolution","clock.c",0xa3,"invalid clock type %d",param_1
                           );
        uVar2 = 0x192fa3b1;
      }
      goto LAB_0001f566;
    }
switchD_0001f53e_default:
    iVar1 = clock_getres(0,&local_18);
    if (iVar1 < 0) {
      if (*direct_config << 0x1c < 0) {
        uVar2 = 0;
      }
      else {
        piVar3 = __errno_location();
        direct_messages_perror
                  (*piVar3,"Direct/Clock: Could not get even real time clock resolution!\n");
        uVar2 = 0;
      }
LAB_0001f566:
      return (ulonglong)uVar2;
    }
  }
  return (longlong)local_18.tv_sec * 1000000 + (longlong)(local_18.tv_nsec / 1000);
}
