// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00078d70、FUN_0005c88c、strlen、FUN_00032c2a，使用字符串 "DPP: Legacy akm=psk credential"，并访问全局量 DAT_000a86fd，根据条件分支处理。
// 名称：FUN_0005c8a0
// 地址：0x5c8a0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0005c8a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  int *extraout_r2;
  char *pcVar5;

  FUN_000337a0(2,"DPP: Legacy akm=psk credential",param_3,param_4,param_4);
  piVar1 = (int *)FUN_00078d70(param_2,&DAT_000a86fd);
  piVar2 = (int *)FUN_00078d70(param_2,"psk_hex");
  if ((piVar1 == (int *)0x0) || (*piVar1 != 3)) {
    if ((piVar2 == (int *)0x0) || (*piVar2 != 3)) {
      pcVar5 = "DPP: No pass or psk_hex strings found";
      goto LAB_0005c920;
    }
    if ((*(int *)(param_1 + 0x90) - 3U < 4) &&
       (iVar4 = FUN_0005c88c(), piVar2 = extraout_r2, iVar4 == 0)) {
      pcVar5 = "DPP: Unexpected psk_hex with akm=sae";
      goto LAB_0005c920;
    }
    pcVar5 = (char *)piVar2[3];
    sVar3 = strlen(pcVar5);
    if (sVar3 == 0x40) {
      iVar4 = FUN_00032c2a(pcVar5,param_1 + 0x6c,0x20);
      if (-1 < iVar4) {
        FUN_0003380c(2,"DPP: Legacy PSK",param_1 + 0x6c,0x20);
        *(undefined4 *)(param_1 + 0x8c) = 1;
        goto LAB_0005c8f2;
      }
    }
    pcVar5 = "DPP: Invalid psk_hex encoding";
  }
  else {
    pcVar5 = (char *)piVar1[3];
    sVar3 = strlen(pcVar5);
    FUN_00033856(2,"DPP: Legacy passphrase",pcVar5,sVar3);
    if (0x37 < sVar3 - 8) {
      return 0xffffffff;
    }
    FUN_000342de(param_1 + 0x2c,piVar1[3],0x40);
LAB_0005c8f2:
    if ((3 < *(int *)(param_1 + 0x90) - 3U) || (*(char *)(param_1 + 0x2c) != '\0')) {
      return 0;
    }
    pcVar5 = "DPP: No pass for sae found";
  }
LAB_0005c920:
  FUN_000337a0(2,pcVar5);
  return 0xffffffff;
}
