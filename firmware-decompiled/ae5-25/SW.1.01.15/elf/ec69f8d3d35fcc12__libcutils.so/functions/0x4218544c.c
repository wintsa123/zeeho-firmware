// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、property_get、__errno_location、strtoimax、s，使用字符串 "cutils:V/properties: %s(%s,%lld) - overflow"，并访问全局量 LAB_421854d2，根据条件分支处理。
// 名称：FUN_4218544c
// 地址：0x4218544c
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

intmax_t FUN_4218544c(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                     int param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char *__format;
  int iVar4;
  char *pcVar5;
  intmax_t iVar6;
  char *local_ac;
  char local_a8 [132];

  local_a8[0] = '\0';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  memset(local_a8 + 4,0,0x7c);
  local_ac = (char *)0x0;
  iVar1 = property_get(param_1,local_a8,"");
  if (iVar1 < 1) {
    return CONCAT44(param_8,param_7);
  }
  piVar2 = __errno_location();
  iVar4 = *piVar2;
  *piVar2 = 0;
  iVar6 = strtoimax(local_a8,&local_ac,0);
  iVar1 = (int)((ulonglong)iVar6 >> 0x20);
  uVar3 = (uint)iVar6;
  if (((iVar1 + -0x80000000) - (uint)(uVar3 == 0) == -1 && 0xfffffffd < uVar3 - 1) &&
     (*piVar2 == 0x22)) {
    __format = "cutils:V/properties: %s(%s,%lld) - overflow";
    pcVar5 = (char *)0x22;
  }
  else {
    pcVar5 = (char *)((iVar1 - param_4) - (uint)(uVar3 < param_3));
    if (((int)pcVar5 < 0 ==
         (SBORROW4(iVar1,param_4) != SBORROW4(iVar1 - param_4,(uint)(uVar3 < param_3)))) &&
       (pcVar5 = (char *)((param_6 - iVar1) - (uint)(param_5 < uVar3)),
       (int)pcVar5 < 0 ==
       (SBORROW4(param_6,iVar1) != SBORROW4(param_6 - iVar1,(uint)(param_5 < uVar3))))) {
      pcVar5 = local_a8;
      if (local_ac != pcVar5) goto LAB_421854d2;
      __format = "cutils:V/properties: %s(%s,%lld) - numeric conversion failed";
    }
    else {
      __format = "cutils:V/properties: %s(%s,%lld) - out of range";
    }
  }
  printf(__format,"property_get_imax",param_1,pcVar5,param_7,param_8);
  iVar6 = CONCAT44(param_8,param_7);
LAB_421854d2:
  *piVar2 = iVar4;
  return iVar6;
}
