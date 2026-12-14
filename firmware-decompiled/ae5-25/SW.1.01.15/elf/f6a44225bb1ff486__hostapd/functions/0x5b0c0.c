// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006f8f0、FUN_000337a0，使用字符串 "EAP-MSCHAPV2: Invalid frame"，并访问全局量 LAB_0005b0dc，根据条件分支处理。
// 名称：FUN_0005b0c0
// 地址：0x5b0c0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0005b0c0(undefined4 param_1,int param_2,undefined4 param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int local_c;

  local_c = param_2;
  pbVar1 = (byte *)FUN_0006f8f0(0,0x1a,param_3,&local_c,param_1);
  if ((pbVar1 == (byte *)0x0) || (local_c == 0)) {
    FUN_000337a0(3,"EAP-MSCHAPV2: Invalid frame");
LAB_0005b0dc:
    uVar2 = 1;
  }
  else {
    iVar4 = *(int *)(param_2 + 0x2c);
    if (iVar4 == 0) {
      if (*pbVar1 != 2) {
        pcVar3 = "EAP-MSCHAPV2: Expected Response - ignore op %d";
        goto LAB_0005b0f0;
      }
    }
    else if (iVar4 == 1) {
      if (1 < *pbVar1 - 3) {
        pcVar3 = "EAP-MSCHAPV2: Expected Success or Failure - ignore op %d";
LAB_0005b0f0:
        FUN_000337a0(2,pcVar3);
        goto LAB_0005b0dc;
      }
    }
    else if ((iVar4 == 2) && (*pbVar1 != 4)) {
      pcVar3 = "EAP-MSCHAPV2: Expected Failure - ignore op %d";
      goto LAB_0005b0f0;
    }
    uVar2 = 0;
  }
  return uVar2;
}
