// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000450c4、FUN_000204c8、FUN_00020a34、BSSID、FUN_000208a8，使用字符串 "WPA: Send EAPOL-Key frame to %02x:%02x:%02x:%…"，并访问全局量 LAB_000409ac，根据条件分支处理。
// 名称：FUN_000408d4
// 地址：0x408d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000408d4(int param_1,int param_2,uint param_3,char *param_4,undefined2 param_5,void *param_6,
            undefined4 param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;

  iVar1 = FUN_000450c4(*(undefined4 *)(param_1 + 0x480),*(undefined4 *)(param_1 + 0x40));
  uVar5 = (uint)(byte)param_4[5];
  uVar6 = param_3;
  FUN_000204c8(2,
               "WPA: Send EAPOL-Key frame to %02x:%02x:%02x:%02x:%02x:%02x ver=%d mic_len=%d key_mgmt=0x%x"
               ,*param_4,param_4[1],param_4[2],param_4[3],param_4[4],uVar5,param_3,iVar1,
               *(undefined4 *)(param_1 + 0x480));
  pcVar7 = param_4;
  if ((((((*param_4 == '\0' && param_4[1] == '\0') && param_4[2] == '\0') && param_4[3] == '\0') &&
       param_4[4] == '\0') && param_4[5] == '\0') &&
     (((((*(char *)(param_1 + 0x45c) == '\0' && *(char *)(param_1 + 0x45d) == '\0') &&
        *(char *)(param_1 + 0x45e) == '\0') && *(char *)(param_1 + 0x45f) == '\0') &&
      *(char *)(param_1 + 0x460) == '\0') && *(char *)(param_1 + 0x461) == '\0')) {
    pcVar7 = (char *)(param_1 + 0x45c);
    iVar2 = (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[8])
                      (**(undefined4 **)(param_1 + 0x3e4),pcVar7);
    if (iVar2 < 0) {
      FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,
                   "WPA: Failed to read BSSID for EAPOL-Key destination address");
      pcVar7 = param_4;
    }
    else {
      uVar6 = (uint)*(byte *)(param_1 + 0x461);
      uVar5 = (uint)*(byte *)(param_1 + 0x460);
      FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,
                   "WPA: Use BSSID (%02x:%02x:%02x:%02x:%02x:%02x) as the destination for EAPOL-Key"
                   ,*(undefined1 *)(param_1 + 0x45c),*(undefined1 *)(param_1 + 0x45d),
                   *(undefined1 *)(param_1 + 0x45e),*(undefined1 *)(param_1 + 0x45f),uVar5,uVar6);
    }
  }
  if (iVar1 != 0) {
    if (param_8 == 0) {
      if (param_2 != 0) {
LAB_000409ac:
        FUN_000208a8(2,"WPA: KCK",param_2,*(undefined4 *)(param_2 + 0x100));
      }
      FUN_00020888(2,"WPA: Derived Key MIC",param_8,iVar1);
      FUN_00020888(1,"WPA: TX EAPOL-Key",param_6,param_7);
      uVar4 = (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[9])
                        (**(undefined4 **)(param_1 + 0x3e4),pcVar7,param_5,param_6,param_7);
      FUN_00083abc(*(undefined4 *)(param_1 + 0x3b8));
      goto LAB_000409f2;
    }
    if ((param_2 != 0) && (*(int *)(param_2 + 0x100) != 0)) {
      uVar4 = param_7;
      iVar2 = param_8;
      iVar3 = FUN_00045168(param_2,*(int *)(param_2 + 0x100),*(undefined4 *)(param_1 + 0x480),
                           param_3,param_6,param_7,param_8);
      if (iVar3 == 0) goto LAB_000409ac;
      FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),5,
                   "WPA: Failed to generate EAPOL-Key version %d key_mgmt 0x%x MIC",param_3,
                   *(undefined4 *)(param_1 + 0x480),uVar4,iVar2,uVar5,uVar6);
    }
  }
  uVar4 = 0xffffffff;
LAB_000409f2:
  free(param_6);
  return uVar4;
}
