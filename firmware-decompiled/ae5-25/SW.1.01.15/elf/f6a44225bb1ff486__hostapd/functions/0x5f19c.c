// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、dot、FUN_0007862c、FUN_000337a0、FUN_00078802，使用字符串 "DPP: Own connector is missing the first dot (…"，根据条件分支处理，返回处理结果。
// 名称：FUN_0005f19c
// 地址：0x5f19c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0005f19c(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  char *pcVar2;
  void *__ptr;
  int iVar3;
  undefined4 extraout_r3;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  pcVar1 = strchr(param_1,0x2e);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "DPP: Own connector is missing the first dot (.)";
  }
  else {
    pcVar1 = pcVar1 + 1;
    pcVar2 = strchr(pcVar1,0x2e);
    if (pcVar2 == (char *)0x0) {
      pcVar1 = "DPP: Own connector is missing the second dot (.)";
    }
    else {
      __ptr = (void *)FUN_0007862c(pcVar1,(int)pcVar2 - (int)pcVar1,&local_14,extraout_r3,param_1);
      if (__ptr == (void *)0x0) {
        FUN_000337a0(2,"DPP: Failed to base64url decode own signedConnector JWS Payload");
        return 0;
      }
      iVar3 = FUN_00078802(__ptr,local_14);
      free(__ptr);
      if (iVar3 != 0) {
        return iVar3;
      }
      pcVar1 = "DPP: Failed to parse local connector";
    }
  }
  FUN_000337a0(2,pcVar1);
  return 0;
}
