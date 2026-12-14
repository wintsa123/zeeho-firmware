// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 gmtime、localtime、builtin_strncpy、sprintf，使用字符串 "???? ??? ?? ??:??:??"，并访问全局量 LAB_0001fb16，根据条件分支处理。
// 名称：FUN_0001fa80
// 地址：0x1fa80
// 组件：unzip
// 反编译器：Ghidra 12.2

char * FUN_0001fa80(time_t *param_1,char *param_2)

{
  tm *ptVar1;
  uint uVar2;
  char *param3;
  uint param6;
  uint uVar3;
  uint param4;
  uint param5;
  uint param3_00;
  uint param7;
  char acStack_2c [8];

  if (param_1 == (time_t *)0x0) {
LAB_0001fb16:
    param3_00 = (DAT_000d191c & 0x1ffffff) >> 0x15;
    param4 = (DAT_000d191c & 0x1fffff) >> 0x10;
    uVar2 = param3_00 - 1;
    param5 = (DAT_000d191c & 0xffff) >> 0xb;
    uVar3 = (DAT_000d191c >> 0x19) + 0x50;
    param7 = (DAT_000d191c & 0x1f) << 1;
    param6 = (DAT_000d191c & 0x7ff) >> 5;
  }
  else {
    if (*param_2 == '\x01') {
      ptVar1 = gmtime(param_1);
      if (9 < DAT_00041810) goto LAB_0001faac;
LAB_0001fb12:
      if (ptVar1 == (tm *)0x0) goto LAB_0001fb16;
    }
    else {
      ptVar1 = localtime(param_1);
      if (DAT_00041810 < 10) goto LAB_0001fb12;
LAB_0001faac:
      if (ptVar1 == (tm *)0x0) {
        builtin_strncpy(param_2,"???? ??? ?? ??:??:??",0x15);
        return param_2;
      }
    }
    param4 = ptVar1->tm_mday;
    uVar2 = ptVar1->tm_mon;
    uVar3 = ptVar1->tm_year;
    param3_00 = uVar2 + 1;
    param6 = ptVar1->tm_min;
    param5 = ptVar1->tm_hour;
    param7 = ptVar1->tm_sec;
  }
  if (uVar2 < 0xc) {
    param3 = &UNK_0002cb98 + uVar2 * 4;
  }
  else {
    sprintf(acStack_2c,"%03d",param3_00);
    param3 = acStack_2c;
  }
  if (9 < DAT_00041810) {
    sprintf(param_2,"%u %s %u %02u:%02u:%02u",uVar3 + 0x76c,param3,param4,param5,param6,param7);
    return param_2;
  }
  if (DAT_00041828 == 0) {
    sprintf(param_2,"%02u-%s-%02u %02u:%02u",uVar3 % 100,param3,param4,param5,param6);
    return param_2;
  }
  sprintf(param_2,"%04u%02u%02u.%02u%02u%02u",uVar3 + 0x76c,param3_00,param4,param5,param6,param7);
  return param_2;
}
