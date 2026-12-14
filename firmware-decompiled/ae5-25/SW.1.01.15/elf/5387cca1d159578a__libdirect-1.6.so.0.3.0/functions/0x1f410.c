// 功能：实现 direct_clock_set_time：设置、写入或发送数据；调用 FUN_000209a0、clock_settime、__errno_location、errno2result、direct_messages_perror，使用字符串 "Direct/Clock: Could not set clock with id %d!…"，并访问全局量 DAT_000366d8，按多分支选择处理路径。
// 名称：direct_clock_set_time
// 地址：0x1f410
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
direct_clock_set_time(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int extraout_r2;
  undefined4 uVar3;
  clockid_t __clock_id;
  timespec local_20;

  if (param_1 < 4) {
    switch(param_1) {
    case 1:
      __clock_id = 1;
      break;
    case 2:
      __clock_id = 2;
      break;
    case 3:
      __clock_id = 3;
      break;
    default:
      __clock_id = 0;
    }
    local_20.tv_sec = FUN_000209a0(param_3,param_4,1000000,0);
    FUN_000209a0(param_3,param_4,1000000,0);
    local_20.tv_nsec = extraout_r2 * 1000;
    iVar1 = clock_settime(__clock_id,&local_20);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      uVar3 = errno2result(*piVar2);
      if (-1 < *direct_config << 0x1c) {
        direct_messages_perror(*piVar2,"Direct/Clock: Could not set clock with id %d!\n",__clock_id)
        ;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    if (param_1 == 0x53551011) {
      DAT_000366d8 = param_3;
      DAT_000366dc = param_4;
      return 0;
    }
    if (*direct_config << 0x1c < 0) {
      uVar3 = 0x192fa3b1;
    }
    else {
      uVar3 = 0x192fa3b1;
      direct_messages_bug("direct_clock_set_time","clock.c",0x7b,"invalid clock type %d",param_1);
    }
  }
  return uVar3;
}
