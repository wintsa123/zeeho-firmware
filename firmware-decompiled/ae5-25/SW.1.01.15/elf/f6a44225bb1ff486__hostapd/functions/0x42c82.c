// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、查找字符串中的字符的操作。
// 名称：FUN_00042c82
// 地址：0x42c82
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_00042c82(undefined4 param_1,char *param_2,char *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uStack_20;
  char *pcStack_1c;

  uStack_20 = param_1;
  pcStack_1c = param_2;
  iVar1 = FUN_00032b4c(param_2,&uStack_20);
  if (iVar1 != 0) {
    uVar2 = snprintf(param_3,param_4,"FAIL\n");
    if ((int)uVar2 < 0) {
      return 0;
    }
    if (uVar2 < param_4) {
      return uVar2;
    }
    return 0;
  }
  iVar1 = FUN_00027d9a(param_1,&uStack_20);
  if (iVar1 != 0) {
    pcVar3 = strchr(param_2,0x20);
    if (pcVar3 == (char *)0x0) {
      uVar2 = FUN_00042632(param_1,iVar1,param_3,param_4);
      return uVar2;
    }
    iVar4 = strcmp(pcVar3 + 1,"eapol");
    if ((iVar4 == 0) && (*(int *)(iVar1 + 0x5c) != 0)) {
      uVar2 = FUN_0003a218(*(int *)(iVar1 + 0x5c),param_3,param_4);
      return uVar2;
    }
  }
  return 0xffffffff;
}
