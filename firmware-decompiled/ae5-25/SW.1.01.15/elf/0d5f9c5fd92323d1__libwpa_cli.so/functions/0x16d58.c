// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 wpa_printf、os_zalloc、snprintf、strlen、wpa_ctrl_request，使用字符串 "Not connected to wpa_supplicant - command dro…"，并访问全局量 LAB_00016e22，根据条件分支处理。
// 名称：FUN_00016d58
// 地址：0x16d58
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

int FUN_00016d58(int param_1,char *param_2,int param_3)

{
  char *__s;
  char *param0;
  size_t sVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  int local_5c;
  char local_58 [4];
  undefined4 local_54 [15];

  if ((param_1 == 0) || (param_3 == 0)) {
    wpa_printf(5,"Not connected to wpa_supplicant - command dropped.");
    return 2;
  }
  __s = (char *)os_zalloc(0x1068);
  if (__s == (char *)0x0) {
    return 2;
  }
  param0 = param_2;
  pcVar9 = (char *)0x0;
  if (*(int *)(param_3 + 0x20) != 0) {
    param0 = (char *)os_zalloc(0x1068);
    pcVar9 = param0;
    if (param0 == (char *)0x0) {
      iVar2 = 2;
      goto LAB_00016e22;
    }
    snprintf(param0,0x1068,"IFNAME=%s %s",*(char **)(param_3 + 0x20),param_2);
    param0[0x1067] = '\0';
  }
  local_5c = 0x1004;
  sVar1 = strlen(param0);
  iVar2 = wpa_ctrl_request(param_1,param0,sVar1,__s,&local_5c,&LAB_00015bf8_1);
  if ((*(int *)(param_3 + 0x24) != 0) && (iVar3 = strncmp(param0,"PING",4), iVar3 != 0)) {
    if (iVar2 == -2) {
      pcVar7 = "Timeout,%s";
LAB_00016dee:
      snprintf(__s,0x1068,pcVar7,param0);
    }
    else {
      if (iVar2 < 0) {
        pcVar7 = "Failed,%s";
        goto LAB_00016dee;
      }
      local_54[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_54[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_54[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_58[0] = '\0';
      local_58[1] = '\0';
      local_58[2] = '\0';
      local_58[3] = '\0';
      local_54[0] = 0;
      local_54[0xc] = 0;
      local_54[4] = 0;
      local_54[6] = 0;
      local_54[8] = 0;
      local_54[10] = 0;
      local_54[0xd] = 0;
      local_54[5] = local_54[1];
      local_54[7] = local_54[1];
      local_54[9] = local_54[1];
      local_54[0xb] = local_54[1];
      local_54[0xe] = local_54[1];
      snprintf(local_58,0x40,",%s",param0);
      pcVar7 = local_58;
      pcVar8 = __s + local_5c + -1;
      do {
        uVar5 = *(undefined4 *)pcVar7;
        uVar6 = *(undefined4 *)(pcVar7 + 4);
        pcVar7 = pcVar7 + 8;
        *(undefined4 *)pcVar8 = uVar5;
        *(undefined4 *)(pcVar8 + 4) = uVar6;
        pcVar8 = pcVar8 + 8;
      } while (pcVar7 != (char *)(local_54 + 0xf));
    }
    sVar4 = write(*(int *)(param_3 + 0x24),__s,0x1068);
    if (sVar4 < 0) {
      wpa_printf(5,"\'%s\' command execute result feedback fail!",param0);
    }
  }
  if (iVar2 == -2) {
    pcVar7 = "CMD[%s] result:timed out.";
  }
  else {
    if (-1 < iVar2) {
      iVar3 = strncmp(param0,"PING",4);
      if (iVar3 != 0) {
        __s[local_5c] = '\0';
        wpa_printf(3,"CMD[%s] result:%s",param0,__s);
      }
      goto LAB_00016e22;
    }
    pcVar7 = "CMD[%s] result:failed.";
  }
  wpa_printf(5,pcVar7,param0);
LAB_00016e22:
  free(__s);
  if (pcVar9 == (char *)0x0) {
    return iVar2;
  }
  free(pcVar9);
  return iVar2;
}
