// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000cbe7c、FUN_00020a34、FUN_0004307a，使用字符串 "WPA: AP mgmt_group_cipher 0x%x network profil…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cbeae
// 地址：0xcbeae
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cbeae(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar6 = *(uint *)(param_2 + 0x8c);
  uVar5 = *(uint *)(param_3 + 0x24);
  if (uVar6 == 0) {
    uVar7 = uVar5;
  }
  else {
    uVar7 = uVar6 & uVar5;
  }
  iVar1 = FUN_000cbe7c(param_1,param_2,param_3,param_4,param_1,param_2);
  uVar4 = 0;
  if (iVar1 != 0) {
    if ((*(uint *)(param_3 + 0x18) & 0x80) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = uVar7;
    }
  }
  uVar7 = uVar4;
  FUN_00020a34(param_1,2,
               "WPA: AP mgmt_group_cipher 0x%x network profile mgmt_group_cipher 0x%x; available mgmt_group_cipher 0x%x"
               ,uVar5,uVar6,uVar4);
  if ((int)(uVar4 << 0x1a) < 0) {
    pcVar3 = "WPA: using MGMT group cipher AES-128-CMAC";
    iVar1 = 0x20;
    *(undefined4 *)(param_1 + 0x124) = 0x20;
  }
  else if ((int)(uVar4 << 0x14) < 0) {
    iVar1 = 0x800;
    pcVar3 = "WPA: using MGMT group cipher BIP-GMAC-128";
    *(undefined4 *)(param_1 + 0x124) = 0x800;
  }
  else {
    iVar1 = uVar4 << 0x13;
    if (iVar1 < 0) {
      iVar1 = 0x1000;
      pcVar3 = "WPA: using MGMT group cipher BIP-GMAC-256";
      *(undefined4 *)(param_1 + 0x124) = 0x1000;
    }
    else if ((uVar4 & 0x2000) == 0) {
      *(undefined4 *)(param_1 + 0x124) = 0;
      pcVar3 = "WPA: not using MGMT group cipher";
    }
    else {
      iVar1 = 0x2000;
      pcVar3 = "WPA: using MGMT group cipher BIP-CMAC-256";
      *(undefined4 *)(param_1 + 0x124) = 0x2000;
    }
  }
  FUN_00020a34(param_1,2,pcVar3,iVar1,uVar6,uVar7);
  FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),7,*(undefined4 *)(param_1 + 0x124));
  uVar2 = FUN_000cbe7c(param_1,param_2);
  FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),9,uVar2);
  return;
}
