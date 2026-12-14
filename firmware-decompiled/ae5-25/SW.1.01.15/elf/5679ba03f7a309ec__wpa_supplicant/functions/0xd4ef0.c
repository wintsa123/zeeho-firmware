// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、malloc、snprintf、memcpy、FUN_00020a34，使用字符串 "%s-%d:%s needed for SSID"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d4ef0
// 地址：0xd4ef0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d4ef0(undefined4 param_1,int param_2,char *param_3,char *param_4)

{
  size_t sVar1;
  char *param0;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint __size;

  sVar1 = strlen(param_4);
  iVar3 = sVar1 + *(int *)(param_2 + 0x14);
  __size = iVar3 + 100;
  param0 = malloc(__size);
  if (param0 == (char *)0x0) {
    return;
  }
  uVar2 = snprintf(param0,__size,"%s-%d:%s needed for SSID ",param_3,*(int *)(param_2 + 8),param_4);
  if ((-1 < (int)uVar2) && (uVar2 < __size)) {
    if (*(void **)(param_2 + 0x10) != (void *)0x0) {
      uVar4 = *(size_t *)(param_2 + 0x14) + uVar2;
      if (uVar4 < __size) {
        memcpy(param0 + uVar2,*(void **)(param_2 + 0x10),*(size_t *)(param_2 + 0x14));
        param0[uVar4] = '\0';
      }
    }
    param0[iVar3 + 99] = '\0';
    FUN_00020a34(param_1,3,"CTRL-REQ-%s",param0);
  }
  free(param0);
  return;
}
