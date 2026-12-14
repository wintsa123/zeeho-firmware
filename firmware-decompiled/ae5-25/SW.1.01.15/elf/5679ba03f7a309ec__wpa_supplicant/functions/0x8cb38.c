// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "[ASSOC]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008cb38
// 地址：0x8cb38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0008cb38(uint param_1,char *param_2,size_t param_3)

{
  uint uVar1;
  char *param4;
  char *param5;
  char *param6;
  char *param7;
  char *param8;
  char *param9;
  char *param10;
  char *param11;
  char *param12;
  char *param13;
  char *param3;
  char *param22;
  char *param15;
  char *param18;
  char *param19;
  char *param20;
  char *param21;
  char *param16;
  char *param17;

  param22 = "";
  param4 = "[ASSOC]";
  *param_2 = '\0';
  param3 = "[AUTH]";
  if ((param_1 & 1) == 0) {
    param3 = "";
  }
  param15 = "[WPS2]";
  if ((param_1 & 2) == 0) {
    param4 = "";
  }
  param5 = "[AUTHORIZED]";
  param16 = "[GAS]";
  if ((param_1 & 0x20) == 0) {
    param5 = "";
  }
  param6 = "[PENDING_POLL";
  if ((param_1 & 0x40) == 0) {
    param6 = "";
  }
  param17 = "[HT]";
  param18 = "[VHT]";
  param7 = "[SHORT_PREAMBLE]";
  if ((param_1 & 0x80) == 0) {
    param7 = "";
  }
  param19 = "[HE]";
  param20 = "[6GHZ]";
  param8 = "[PREAUTH]";
  if ((param_1 & 0x100) == 0) {
    param8 = "";
  }
  param21 = "[VENDOR_VHT]";
  param9 = "[WMM]";
  if ((param_1 & 0x200) == 0) {
    param9 = "";
  }
  param10 = "[MFP]";
  if ((param_1 & 0x400) == 0) {
    param10 = "";
  }
  param11 = "[WPS]";
  if ((param_1 & 0x1000) == 0) {
    param11 = "";
  }
  param12 = "[MAYBE_WPS]";
  if ((param_1 & 0x2000) == 0) {
    param12 = "";
  }
  param13 = "[WDS]";
  if ((param_1 & 0x4000) == 0) {
    param13 = "";
  }
  if ((param_1 & 0x10000) == 0) {
    param15 = "";
  }
  if ((param_1 & 0x20000) == 0) {
    param16 = "";
  }
  if ((param_1 & 0x800) == 0) {
    param17 = "";
  }
  if ((param_1 & 0x40000) == 0) {
    param18 = "";
  }
  if ((param_1 & 0x1000000) == 0) {
    param19 = "";
  }
  if ((param_1 & 0x2000000) == 0) {
    param20 = "";
  }
  if ((param_1 & 0x200000) == 0) {
    param21 = "";
  }
  if ((param_1 & 0x80000) != 0) {
    param22 = "[WNM_SLEEP_MODE]";
  }
  uVar1 = snprintf(param_2,param_3,"%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s",param3,param4,param5,
                   param6,param7,param8,param9,param10,param11,param12,param13,"",param15,param16,
                   param17,param18,param19,param20,param21,param22);
  if ((int)uVar1 < 0) {
    uVar1 = 0xffffffff;
  }
  else if (param_3 <= uVar1) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
