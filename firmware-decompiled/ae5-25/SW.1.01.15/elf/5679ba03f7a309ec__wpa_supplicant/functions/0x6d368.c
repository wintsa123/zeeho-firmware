// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020888、FUN_000204c8，使用字符串 "EAP-FAST: Result TLV"，并访问全局量 LAB_0006d39e，按多分支选择处理路径。
// 名称：FUN_0006d368
// 地址：0x6d368
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0006d368(int *param_1,undefined4 param_2,undefined1 *param_3,uint param_4)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;

  switch(param_2) {
  case 3:
    FUN_00020888(1,"EAP-FAST: Result TLV",param_3,param_4,param_4);
    if (param_1[5] != 0) {
      FUN_000204c8(2,"EAP-FAST: More than one Result TLV in the message");
      param_1[5] = 2;
      return 0xfffffffe;
    }
    if (param_4 < 2) {
      FUN_000204c8(2,"EAP-FAST: Too short Result TLV");
      param_1[5] = 2;
      return 0;
    }
    uVar2 = (uint)CONCAT11(*param_3,param_3[1]);
    param_1[5] = uVar2;
    if (uVar2 - 1 < 2) {
      if (uVar2 == 1) {
        pcVar3 = "Success";
      }
      else {
        pcVar3 = "Failure";
      }
    }
    else {
      FUN_000204c8(2,"EAP-FAST: Unknown Result %d");
      pcVar3 = "Failure";
      param_1[5] = 2;
    }
    pcVar1 = "EAP-FAST: Result: %s";
    break;
  default:
    return 0xffffffff;
  case 9:
    FUN_00020888(1,"EAP-FAST: EAP-Payload TLV",param_3,param_4,param_4);
    if (*param_1 == 0) {
      *param_1 = (int)param_3;
      param_1[1] = param_4;
      return 0;
    }
    pcVar1 = "EAP-FAST: More than one EAP-Payload TLV in the message";
    goto LAB_0006d39e;
  case 10:
    FUN_00020888(1,"EAP-FAST: Intermediate Result TLV",param_3,param_4,param_4);
    if (param_4 < 2) {
      FUN_000204c8(2,"EAP-FAST: Too short Intermediate-Result TLV");
      param_1[4] = 2;
      return 0;
    }
    if (param_1[4] != 0) {
      pcVar1 = "EAP-FAST: More than one Intermediate-Result TLV in the message";
      goto LAB_0006d39e;
    }
    uVar2 = (uint)CONCAT11(*param_3,param_3[1]);
    param_1[4] = uVar2;
    if (uVar2 - 1 < 2) {
      if (uVar2 == 1) {
        pcVar3 = "Success";
      }
      else {
        pcVar3 = "Failure";
      }
    }
    else {
      FUN_000204c8(2,"EAP-FAST: Unknown Intermediate Result %d");
      pcVar3 = "Failure";
      param_1[4] = 2;
    }
    pcVar1 = "EAP-FAST: Intermediate Result: %s";
    break;
  case 0xb:
    FUN_00020888(1,"EAP-FAST: PAC TLV",param_3,param_4,param_4);
    if (param_1[7] == 0) {
      param_1[7] = (int)param_3;
      param_1[8] = param_4;
      return 0;
    }
    pcVar1 = "EAP-FAST: More than one PAC TLV in the message";
    goto LAB_0006d39e;
  case 0xc:
    FUN_00020888(1,"EAP-FAST: Crypto-Binding TLV",param_3,param_4,param_4);
    if (param_1[2] == 0) {
      param_1[3] = param_4 + 4;
      if (0x3b < param_4 + 4) {
        param_1[2] = (int)(param_3 + -4);
        return 0;
      }
      pcVar1 = "EAP-FAST: Too short Crypto-Binding TLV";
    }
    else {
      pcVar1 = "EAP-FAST: More than one Crypto-Binding TLV in the message";
    }
LAB_0006d39e:
    FUN_000204c8(2,pcVar1);
    param_1[4] = 2;
    return 0xfffffffe;
  case 0x13:
    FUN_00020888(1,"EAP-FAST: Request-Action TLV",param_3,param_4,param_4);
    if (param_1[6] != 0) {
      pcVar1 = "EAP-FAST: More than one Request-Action TLV in the message";
      goto LAB_0006d39e;
    }
    if (param_4 < 2) {
      FUN_000204c8(2,"EAP-FAST: Too short Request-Action TLV");
      param_1[4] = 2;
      return 0;
    }
    pcVar1 = "EAP-FAST: Request-Action: %d";
    pcVar3 = (char *)(uint)CONCAT11(*param_3,param_3[1]);
    param_1[6] = (int)pcVar3;
  }
  FUN_000204c8(2,pcVar1,pcVar3);
  return 0;
}
