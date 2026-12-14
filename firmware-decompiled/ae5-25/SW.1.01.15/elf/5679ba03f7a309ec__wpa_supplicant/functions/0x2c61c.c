// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、snprintf、free、malloc，使用字符串 "M:%02x%02x%02x%02x%02x%02x;"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002c61c
// 地址：0x2c61c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c61c(int param_1)

{
  size_t sVar1;
  char *param0;
  undefined4 uVar2;
  char *param8;
  char *param4;
  char *param3;
  int iVar3;
  char *param5;
  char *param7;
  char *param9;
  char local_30 [28];

  if (*(char **)(param_1 + 0x1c) == (char *)0x0) {
    iVar3 = 4;
  }
  else {
    sVar1 = strlen(*(char **)(param_1 + 0x1c));
    iVar3 = sVar1 + 7;
  }
  if ((*(byte *)(param_1 + 0x18) == 0 &&
      (*(byte *)(param_1 + 0x17) == 0 &&
      ((*(byte *)(param_1 + 0x14) == 0 && *(byte *)(param_1 + 0x15) == 0) &&
      *(byte *)(param_1 + 0x16) == 0))) && *(byte *)(param_1 + 0x19) == 0) {
    local_30[0] = '\0';
  }
  else {
    snprintf(local_30,0x16,"M:%02x%02x%02x%02x%02x%02x;",(uint)*(byte *)(param_1 + 0x14),
             (uint)*(byte *)(param_1 + 0x15),(uint)*(byte *)(param_1 + 0x16),
             (uint)*(byte *)(param_1 + 0x17),(uint)*(byte *)(param_1 + 0x18),
             (uint)*(byte *)(param_1 + 0x19));
  }
  sVar1 = strlen(local_30);
  iVar3 = iVar3 + sVar1;
  if (*(char **)(param_1 + 0x20) != (char *)0x0) {
    sVar1 = strlen(*(char **)(param_1 + 0x20));
    iVar3 = iVar3 + 3 + sVar1;
  }
  sVar1 = strlen(*(char **)(param_1 + 0x24));
  sVar1 = sVar1 + iVar3 + 9;
  free(*(void **)(param_1 + 0x10));
  param0 = malloc(sVar1);
  *(char **)(param_1 + 0x10) = param0;
  if (param0 == (char *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    param4 = *(char **)(param_1 + 0x1c);
    if (param4 == (char *)0x0) {
      param4 = "";
      param3 = "";
      param5 = "";
    }
    else {
      param3 = "C:";
      param5 = ";";
    }
    param8 = *(char **)(param_1 + 0x20);
    if (param8 == (char *)0x0) {
      param8 = "";
      param7 = "";
      param9 = "";
    }
    else {
      param7 = "I:";
      param9 = ";";
    }
    snprintf(param0,sVar1,"DPP:%s%s%s%s%s%s%s%sK:%s;;",param3,param4,param5,local_30,param7,param8,
             param9,"V:2;",*(char **)(param_1 + 0x24));
    uVar2 = 0;
  }
  return uVar2;
}
