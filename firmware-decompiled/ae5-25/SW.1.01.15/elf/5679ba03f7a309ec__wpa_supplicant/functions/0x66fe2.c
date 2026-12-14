// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0008451a、FUN_000252ba、strstr、atoi、FUN_000204c8，使用字符串 "peapver="，并访问全局量 LAB_00067110，根据条件分支处理。
// 名称：FUN_00066fe2
// 地址：0x66fe2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00066fe2(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;

  iVar1 = FUN_0008451a();
  iVar2 = FUN_000252ba(0xec);
  if (iVar2 == 0) {
    return 0;
  }
  *(undefined1 *)(param_1 + 0x76) = 0;
  *(undefined4 *)(iVar2 + 100) = 2;
  *(undefined4 *)(iVar2 + 0x34) = 1;
  *(undefined4 *)(iVar2 + 0x38) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x84) = 1;
  if ((iVar1 == 0) || (pcVar5 = *(char **)(iVar1 + 0x10c), pcVar5 == (char *)0x0))
  goto LAB_00067110;
  pcVar3 = strstr(pcVar5,"peapver=");
  if (pcVar3 != (char *)0x0) {
    iVar4 = atoi(pcVar3 + 8);
    *(int *)(iVar2 + 0x34) = iVar4;
    *(int *)(iVar2 + 0x38) = iVar4;
    FUN_000204c8(2,"EAP-PEAP: Forced PEAP version %d",iVar4);
  }
  pcVar3 = strstr(pcVar5,"peaplabel=1");
  if (pcVar3 != (char *)0x0) {
    *(undefined4 *)(iVar2 + 0x3c) = 1;
    FUN_000204c8(2,"EAP-PEAP: Force new label for key derivation");
  }
  pcVar3 = strstr(pcVar5,"peap_outer_success=0");
  if (pcVar3 == (char *)0x0) {
    pcVar3 = strstr(pcVar5,"peap_outer_success=1");
    if (pcVar3 != (char *)0x0) {
      pcVar3 = "EAP-PEAP: send tunneled EAP-Success after receiving tunneled EAP-Success";
      *(undefined4 *)(iVar2 + 100) = 1;
      goto LAB_0006706a;
    }
    pcVar3 = strstr(pcVar5,"peap_outer_success=2");
    if (pcVar3 != (char *)0x0) {
      pcVar3 = "EAP-PEAP: send PEAP/TLS ACK after receiving tunneled EAP-Success";
      *(undefined4 *)(iVar2 + 100) = 2;
      goto LAB_0006706a;
    }
  }
  else {
    pcVar3 = "EAP-PEAP: terminate authentication on tunneled EAP-Success";
    *(undefined4 *)(iVar2 + 100) = 0;
LAB_0006706a:
    FUN_000204c8(2,pcVar3);
  }
  pcVar3 = strstr(pcVar5,"crypto_binding=0");
  if (pcVar3 == (char *)0x0) {
    pcVar3 = strstr(pcVar5,"crypto_binding=1");
    if (pcVar3 != (char *)0x0) {
      pcVar3 = "EAP-PEAP: Optional cryptobinding";
      *(undefined4 *)(iVar2 + 0x84) = 1;
      goto LAB_00067082;
    }
    pcVar3 = strstr(pcVar5,"crypto_binding=2");
    if (pcVar3 != (char *)0x0) {
      pcVar3 = "EAP-PEAP: Require cryptobinding";
      *(undefined4 *)(iVar2 + 0x84) = 2;
      goto LAB_00067082;
    }
  }
  else {
    pcVar3 = "EAP-PEAP: Do not use cryptobinding";
    *(undefined4 *)(iVar2 + 0x84) = 0;
LAB_00067082:
    FUN_000204c8(2,pcVar3);
  }
  pcVar3 = strstr(pcVar5,"tnc=soh2");
  if (pcVar3 == (char *)0x0) {
    pcVar3 = strstr(pcVar5,"tnc=soh1");
    if (pcVar3 == (char *)0x0) {
      pcVar5 = strstr(pcVar5,"tnc=soh");
      if (pcVar5 == (char *)0x0) goto LAB_00067110;
      goto LAB_00067090;
    }
    pcVar5 = "EAP-PEAP: SoH version 1 enabled";
    *(undefined4 *)(iVar2 + 0xe8) = 1;
  }
  else {
LAB_00067090:
    pcVar5 = "EAP-PEAP: SoH version 2 enabled";
    *(undefined4 *)(iVar2 + 0xe8) = 2;
  }
  FUN_000204c8(2,pcVar5);
LAB_00067110:
  iVar4 = FUN_000ac7d0(iVar1,"auth=",iVar2 + 0x5c,iVar2 + 0x60,0,param_2);
  if (-1 < iVar4) {
    *(undefined4 *)(iVar2 + 0x54) = 0;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    iVar1 = FUN_000abe82(param_1,iVar2,iVar1,0x19);
    if (iVar1 == 0) {
      return iVar2;
    }
    FUN_000204c8(3,"EAP-PEAP: Failed to initialize SSL.");
  }
  FUN_00066f96(param_1,iVar2);
  return 0;
}
