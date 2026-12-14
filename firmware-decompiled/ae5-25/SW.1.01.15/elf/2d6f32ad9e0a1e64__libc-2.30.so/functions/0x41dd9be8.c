// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getenv、free、strdup、FUN_41dd9f68、strcmp，使用字符串 "TZ"，并访问全局量 DAT_41e630c8，根据条件分支处理。
// 名称：FUN_41dd9be8
// 地址：0x41dd9be8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dd9be8(uint param_1)

{
  char *__ptr;
  uint uVar1;
  char *__s1;
  int iVar2;

  uVar1 = (param_1 ^ 1) & 1;
  if (DAT_41e630c8 == 0) {
    uVar1 = 0;
  }
  if (uVar1 != 0) {
    return;
  }
  DAT_41e630c8 = 1;
  __s1 = getenv("TZ");
  __ptr = DAT_41e63074;
  if (__s1 == (char *)0x0) {
    DAT_41e63078 = __s1;
    DAT_41e630a0 = __s1;
    free(DAT_41e63074);
    DAT_41e63074 = strdup("/etc/localtime");
    FUN_41dd9f68("/etc/localtime",0,0);
    if (DAT_41e646b8 != 0) {
      return;
    }
  }
  else {
    if (*__s1 == '\0') {
      __s1 = "Universal";
    }
    else if (*__s1 == ':') {
      __s1 = __s1 + 1;
    }
    if ((DAT_41e63074 != (char *)0x0) && (iVar2 = strcmp(__s1,DAT_41e63074), iVar2 == 0)) {
      return;
    }
    DAT_41e63078 = (char *)0x0;
    DAT_41e630a0 = (char *)0x0;
    free(__ptr);
    DAT_41e63074 = strdup(__s1);
    FUN_41dd9f68(__s1,0,0);
    if (DAT_41e646b8 != 0) {
      return;
    }
    if ((*__s1 != '\0') && (iVar2 = strcmp(__s1,"/etc/localtime"), iVar2 != 0)) {
      FUN_41dd9adc(__s1);
      return;
    }
  }
  memset(&DAT_41e6307c,0,0x4c);
  DAT_41e630a0 = &DAT_41e46280;
  DAT_41e63078 = &DAT_41e46280;
  tzname._0_4_ = &DAT_41e46280;
  tzname._4_4_ = &DAT_41e46280;
  daylight = 0;
  timezone = 0;
  DAT_41e630b8 = 0xff;
  DAT_41e63090 = 0xff;
  return;
}
