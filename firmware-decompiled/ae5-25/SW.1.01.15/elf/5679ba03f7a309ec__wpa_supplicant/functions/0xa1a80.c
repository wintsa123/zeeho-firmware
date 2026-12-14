// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000204c8、FUN_00035c58、FUN_00036650、snprintf、FUN_000a1850，使用字符串 "DPP: PKEX Commit-Reveal Response from %02x:%0…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a1a80
// 地址：0xa1a80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a1a80(undefined4 *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char acStack_20c [500];

  iVar3 = param_1[0x236];
  FUN_000204c8(2,"DPP: PKEX Commit-Reveal Response from %02x:%02x:%02x:%02x:%02x:%02x",*param_2,
               param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  if ((iVar3 == 0) || ((*(byte *)(iVar3 + 4) & 3) != 3)) {
    pcVar2 = "DPP: No matching PKEX session";
  }
  else {
    iVar1 = FUN_00035c58(iVar3,param_3,param_4,param_5);
    if (iVar1 < 0) {
      pcVar2 = "DPP: Failed to process the response";
    }
    else {
      iVar3 = FUN_00036650(*(undefined4 *)(*(int *)*param_1 + 0x40),iVar3,param_2,param_6);
      if (iVar3 == 0) {
        return;
      }
      pcVar2 = (char *)param_1[0x23a];
      param_1[0x236] = 0;
      if (pcVar2 == (char *)0x0) {
        pcVar2 = "";
      }
      snprintf(acStack_20c,500," peer=%u %s",*(uint *)(iVar3 + 8),pcVar2);
      FUN_000204c8(2,"DPP: Start authentication after PKEX with parameters: %s",acStack_20c);
      iVar3 = FUN_000a1850(param_1,acStack_20c);
      if (-1 < iVar3) {
        return;
      }
      pcVar2 = "DPP: Authentication initialization failed";
    }
  }
  FUN_000204c8(2,pcVar2);
  return;
}
