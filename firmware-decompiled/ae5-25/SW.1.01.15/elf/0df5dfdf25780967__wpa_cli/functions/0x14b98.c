// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016bec、FUN_0001702a、strdup，使用字符串 "eap"，并访问全局量 DAT_00018902，根据条件分支处理。
// 名称：FUN_00014b98
// 地址：0x14b98
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014b98(void)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char **ppcVar5;
  char *local_68 [4];
  char *local_58;
  char *pcStack_54;
  char *pcStack_50;
  char *pcStack_4c;
  char *local_48;
  char *local_44 [4];
  char *local_34;
  char *pcStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  char *local_24;
  char *pcStack_20;
  undefined *puStack_1c;

  iVar1 = FUN_00016bec();
  local_44[0] = "eap";
  local_44[1] = "pairwise";
  local_44[2] = "group";
  local_44[3] = "group_mgmt";
  local_34 = "key_mgmt";
  pcStack_30 = "proto";
  pcStack_2c = "auth_alg";
  pcStack_28 = "modes";
  local_24 = "channels";
  pcStack_20 = "freq";
  puStack_1c = &DAT_00018902;
  local_68[0] = "iftype=STATION";
  local_68[1] = "iftype=AP";
  local_68[2] = "iftype=P2P_CLIENT";
  local_68[3] = "iftype=P2P_GO";
  local_58 = "iftype=AP_VLAN";
  pcStack_54 = "iftype=IBSS";
  pcStack_50 = "iftype=NAN";
  pcStack_4c = "iftype=P2P_DEVICE";
  local_48 = "iftype=MESH";
  if (iVar1 == 1) {
    puVar2 = (undefined4 *)FUN_0001702a(0x30);
    if (puVar2 != (undefined4 *)0x0) {
      puVar4 = puVar2 + -1;
      ppcVar5 = local_68 + 9;
      do {
        pcVar3 = strdup(*ppcVar5);
        puVar4 = puVar4 + 1;
        *puVar4 = pcVar3;
        if (pcVar3 == (char *)0x0) {
          return puVar2;
        }
        ppcVar5 = ppcVar5 + 1;
      } while (puVar2 + 10 != puVar4);
      return puVar2;
    }
  }
  else if (iVar1 == 2) {
    puVar2 = (undefined4 *)FUN_0001702a(0x2c);
    if (puVar2 != (undefined4 *)0x0) {
      pcVar3 = strdup("strict");
      *puVar2 = pcVar3;
      if (pcVar3 == (char *)0x0) {
        return puVar2;
      }
      puVar4 = puVar2;
      ppcVar5 = local_68;
      do {
        pcVar3 = strdup(*ppcVar5);
        puVar4 = puVar4 + 1;
        *puVar4 = pcVar3;
        if (pcVar3 == (char *)0x0) {
          return puVar2;
        }
        ppcVar5 = ppcVar5 + 1;
      } while (puVar4 != puVar2 + 9);
      return puVar2;
    }
  }
  else if (iVar1 == 3) {
    puVar2 = (undefined4 *)FUN_0001702a(8);
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    pcVar3 = strdup("strict");
    *puVar2 = pcVar3;
    return puVar2;
  }
  return (undefined4 *)0x0;
}
