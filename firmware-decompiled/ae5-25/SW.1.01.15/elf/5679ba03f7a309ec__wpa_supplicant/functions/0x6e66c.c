// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 memset、length、FUN_000204c8，使用字符串 "EAP-SAKE: Too short attribute"，并访问全局量 LAB_0006e6a0，按多分支选择处理路径。
// 名称：FUN_0006e66c
// 地址：0x6e66c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0006e66c(byte *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  char *pcVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;

  pbVar7 = param_1 + param_2;
  memset(param_3,0,0x54);
  do {
    if (pbVar7 <= param_1) {
      return 0;
    }
    if ((int)pbVar7 - (int)param_1 < 2) {
      pcVar1 = "EAP-SAKE: Too short attribute";
      goto LAB_0006e6a0;
    }
    pbVar5 = (byte *)(uint)param_1[1];
    if (pbVar5 < (byte *)0x2) {
      pcVar1 = "EAP-SAKE: Invalid attribute length (%d)";
      goto LAB_0006e6b2;
    }
    pbVar4 = param_1 + (int)pbVar5;
    if (pbVar7 < pbVar4) {
      pcVar1 = "EAP-SAKE: Attribute underflow";
      goto LAB_0006e6a0;
    }
    pbVar6 = param_1 + 2;
    pbVar2 = (byte *)(uint)*param_1;
    pbVar5 = (byte *)((uint)(pbVar5 + -2) & 0xff);
    if (pbVar2 < (byte *)0xb) {
      if (pbVar2 != (byte *)0x0) {
        pbVar3 = pbVar2 + -2;
        switch(pbVar2) {
        case (byte *)0x2:
          FUN_000204c8(2,"EAP-SAKE: Parse: AT_RAND_P",pbVar3,pbVar4,param_4);
          if (pbVar5 != (byte *)0x10) {
            pcVar1 = "EAP-SAKE: AT_RAND_P with invalid payload length %d";
            goto LAB_0006e6b2;
          }
          param_3[1] = pbVar6;
          break;
        case (byte *)0x3:
          FUN_000204c8(2,"EAP-SAKE: Parse: AT_MIC_S",pbVar3,pbVar4,param_4);
          if (pbVar5 != (byte *)0x10) {
            pcVar1 = "EAP-SAKE: AT_MIC_S with invalid payload length %d";
            goto LAB_0006e6b2;
          }
          param_3[2] = pbVar6;
          break;
        case (byte *)0x4:
          FUN_000204c8(2,"EAP-SAKE: Parse: AT_MIC_P",pbVar3,pbVar4,param_4);
          if (pbVar5 != (byte *)0x10) {
            pcVar1 = "EAP-SAKE: AT_MIC_P with invalid payload length %d";
            goto LAB_0006e6b2;
          }
          param_3[3] = pbVar6;
          break;
        case (byte *)0x5:
          FUN_000204c8(2,"EAP-SAKE: Parse: AT_SERVERID",pbVar3,pbVar4,param_4);
          param_3[4] = pbVar6;
          param_3[5] = pbVar5;
          break;
        case (byte *)0x6:
          FUN_000204c8(2,"EAP-SAKE: Parse: AT_PEERID",pbVar3,pbVar4,param_4);
          param_3[6] = pbVar6;
          param_3[7] = pbVar5;
          break;
        case (byte *)0x7:
          FUN_000204c8(2,"EAP-SAKE: Parse: AT_SPI_S",pbVar3,pbVar4,param_4);
          param_3[8] = pbVar6;
          param_3[9] = pbVar5;
          break;
        case (byte *)0x8:
          FUN_000204c8(2,"EAP-SAKE: Parse: AT_SPI_P",pbVar3,pbVar4,param_4);
          param_3[10] = pbVar6;
          param_3[0xb] = pbVar5;
          break;
        case (byte *)0x9:
          FUN_000204c8(2,"EAP-SAKE: Parse: AT_ANY_ID_REQ",pbVar3,pbVar4,param_4);
          if (pbVar5 != (byte *)0x2) {
            pcVar1 = "EAP-SAKE: Invalid AT_ANY_ID_REQ payload length %d";
            goto LAB_0006e6b2;
          }
          param_3[0xc] = pbVar6;
          break;
        case (byte *)0xa:
          FUN_000204c8(2,"EAP-SAKE: Parse: AT_PERM_ID_REQ",pbVar3,pbVar4,param_4);
          if (pbVar5 != (byte *)0x2) {
            pcVar1 = "EAP-SAKE: Invalid AT_PERM_ID_REQ payload length %d";
            goto LAB_0006e6b2;
          }
          param_3[0xd] = pbVar6;
          break;
        default:
          FUN_000204c8(2,"EAP-SAKE: Parse: AT_RAND_S",pbVar3,pbVar4,param_4);
          if (pbVar5 != (byte *)0x10) {
            pcVar1 = "EAP-SAKE: AT_RAND_S with invalid payload length %d";
            goto LAB_0006e6b2;
          }
          *param_3 = pbVar6;
        }
        goto LAB_0006e726;
      }
switchD_0006e708_default:
      if (-1 < (int)pbVar2 << 0x18) {
        pcVar1 = "EAP-SAKE: Unknown non-skippable attribute %d";
        pbVar5 = pbVar2;
LAB_0006e6b2:
        FUN_000204c8(2,pcVar1,pbVar5);
        return 0xffffffff;
      }
      FUN_000204c8(2,"EAP-SAKE: Ignoring unknown skippable attribute %d",pbVar2,(int)pbVar2 << 0x18,
                   param_4);
      goto LAB_0006e726;
    }
    pbVar4 = pbVar2 + -0x80;
    if (4 < ((uint)pbVar2 ^ 0x80)) goto switchD_0006e708_default;
    switch(*param_1) {
    case 0x80:
      FUN_000204c8(2,"EAP-SAKE: Parse: AT_ENCR_DATA",pbVar2,pbVar4,param_4);
      param_3[0xe] = pbVar6;
      param_3[0xf] = pbVar5;
      break;
    case 0x81:
      FUN_000204c8(2,"EAP-SAKE: Parse: AT_IV",pbVar2,pbVar4,param_4);
      param_3[0x10] = pbVar6;
      param_3[0x11] = pbVar5;
      goto LAB_0006e7f2;
    case 0x82:
      FUN_000204c8(2,"EAP-SAKE: Parse: AT_PADDING",pbVar2,pbVar4,param_4);
      pbVar4 = param_1 + 1;
      while (pbVar4 + ~(uint)param_1 < pbVar5) {
        pbVar4 = pbVar4 + 1;
        if (*pbVar4 != 0) {
          pcVar1 = "EAP-SAKE: AT_PADDING with non-zero pad byte";
          goto LAB_0006e6a0;
        }
      }
      break;
    case 0x83:
      FUN_000204c8(2,"EAP-SAKE: Parse: AT_NEXT_TMPID",pbVar2,pbVar4,param_4);
      param_3[0x12] = pbVar6;
      param_3[0x13] = pbVar5;
      break;
    case 0x84:
      FUN_000204c8(2,"EAP-SAKE: Parse: AT_MSK_LIFE",pbVar2,pbVar4,param_4);
      if (pbVar5 != (byte *)0x4) {
        pcVar1 = "EAP-SAKE: Invalid AT_MSK_LIFE payload length %d";
        goto LAB_0006e6b2;
      }
      param_3[0x14] = pbVar6;
      break;
    default:
      goto switchD_0006e708_default;
    }
LAB_0006e726:
    if (param_3[0x10] != 0) {
LAB_0006e7f2:
      if (param_3[0xe] == 0) {
        pcVar1 = "EAP-SAKE: AT_IV included without AT_ENCR_DATA";
LAB_0006e6a0:
        FUN_000204c8(2,pcVar1);
        return 0xffffffff;
      }
    }
    param_1 = param_1 + param_1[1];
  } while( true );
}
