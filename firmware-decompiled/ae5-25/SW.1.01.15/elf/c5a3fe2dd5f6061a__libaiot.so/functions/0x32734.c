// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 core_hex2str、strlen、builtin_strncpy、memcpy，使用字符串 "[LK-"，读写参数对象字段。
// 名称：FUN_00032734
// 地址：0x32734
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_00032734(int param_1,char *param_2,undefined4 param_3,uint param_4)

{
  size_t sVar1;
  size_t __n;
  uint local_20;
  char acStack_1c [8];
  uint local_14;

  acStack_1c[0] = '\0';
  acStack_1c[1] = '\0';
  acStack_1c[2] = '\0';
  acStack_1c[3] = '\0';
  local_20 = (uint)CONCAT11(-(char)param_1,(char)((uint)(param_1 * -0x10000) >> 0x18));
  acStack_1c[4] = '\0';
  acStack_1c[5] = '\0';
  acStack_1c[6] = '\0';
  acStack_1c[7] = '\0';
  local_14 = param_4 & 0xffffff00;
  core_hex2str(&local_20,2,acStack_1c);
  sVar1 = strlen(param_2);
  builtin_strncpy(param_2 + sVar1,"[LK-",4);
  sVar1 = strlen(param_2);
  __n = strlen(acStack_1c);
  memcpy(param_2 + sVar1,acStack_1c,__n);
  sVar1 = strlen(param_2);
  (param_2 + sVar1)[0] = ']';
  (param_2 + sVar1)[1] = ' ';
  return;
}
