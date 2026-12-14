// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、strncmp、FUN_0001f814、FUN_000204c8、atoi，使用字符串 "any"，并访问全局量 LAB_000b4894，根据条件分支处理。
// 名称：FUN_000b480c
// 地址：0xb480c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b480c(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iStack_28;
  char *pcStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iStack_28 = param_1;
  pcStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  if (param_2 == (char *)0x0) {
    puVar2 = (undefined4 *)0x0;
    puVar5 = (undefined4 *)0x0;
    piVar6 = (undefined4 *)0x0;
    goto LAB_000b4894;
  }
  iVar1 = strcmp(param_2,"any");
  if ((iVar1 == 0) || (iVar1 = strncmp(param_2,"any ",4), iVar1 == 0)) {
    puVar2 = (undefined4 *)0x0;
    puVar5 = puVar2;
    piVar6 = puVar2;
  }
  else {
    iVar1 = strncmp(param_2,"p2p_dev_addr=",0xd);
    if (iVar1 == 0) {
      iVar1 = FUN_0001f814(param_2 + 0xd,&uStack_20);
      if (iVar1 != 0) {
        pcVar4 = "CTRL_IFACE WPS_PBC: invalid P2P Device Address \'%s\'";
        param_2 = param_2 + 0xd;
LAB_000b4858:
        FUN_000204c8(2,pcVar4,param_2);
        return 0xffffffff;
      }
      puVar5 = &uStack_20;
    }
    else {
      iVar1 = strncmp(param_2,"multi_ap=",9);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)atoi(param_2 + 9);
        puVar5 = (undefined4 *)0x0;
        piVar6 = (undefined4 *)0x0;
        goto LAB_000b4882;
      }
      iVar1 = FUN_0001f814(param_2,&iStack_28);
      if (iVar1 != 0) {
        pcVar4 = "CTRL_IFACE WPS_PBC: invalid BSSID \'%s\'";
        goto LAB_000b4858;
      }
      puVar5 = (undefined4 *)0x0;
    }
    puVar2 = (undefined4 *)0x0;
    piVar6 = &iStack_28;
  }
LAB_000b4882:
  pcVar4 = strstr(param_2," multi_ap=");
  if (pcVar4 != (char *)0x0) {
    puVar2 = (undefined4 *)atoi(pcVar4 + 10);
  }
LAB_000b4894:
  if (*(int *)(param_1 + 0xa74) == 0) {
    uVar3 = FUN_0007235a(param_1,piVar6,0,puVar2);
  }
  else {
    uVar3 = FUN_000869f6(param_1,piVar6,puVar5);
  }
  return uVar3;
}
