// 功能：实现 asctime_r：处理相关业务逻辑；调用 coprocessor_movefromRt、snprintf，使用字符串 "???"，并访问全局量 LAB_41dd88c6，根据条件分支处理。
// 名称：asctime_r
// 地址：0x41dd890c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * asctime_r(tm *__tp,char *__buf)

{
  uint uVar1;
  int iVar2;
  char *param3;
  char *param4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__tp == (tm *)0x0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return (char *)0x0;
  }
  if (0x7ffff893 < __tp->tm_year) goto LAB_41dd88c6;
  if ((uint)__tp->tm_wday < 7) {
    uVar1 = __tp->tm_mon;
    param3 = (&PTR_DAT_41e60518)[__tp->tm_wday];
    if (0xb < uVar1) goto LAB_41dd88be;
LAB_41dd886a:
    param4 = (&PTR_DAT_41e60550)[uVar1];
  }
  else {
    uVar1 = __tp->tm_mon;
    param3 = "???";
    if (uVar1 < 0xc) goto LAB_41dd886a;
LAB_41dd88be:
    param4 = "???";
  }
  uVar1 = snprintf(__buf,0x1a,"%.3s %.3s%3d %.2d:%.2d:%.2d %d\n",param3,param4,__tp->tm_mday,
                   __tp->tm_hour,__tp->tm_min,__tp->tm_sec,__tp->tm_year + 0x76c);
  if ((int)uVar1 < 0) {
    __buf = (char *)0x0;
  }
  else if (0x19 < uVar1) {
LAB_41dd88c6:
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x4b;
    return (char *)0x0;
  }
  return __buf;
}
