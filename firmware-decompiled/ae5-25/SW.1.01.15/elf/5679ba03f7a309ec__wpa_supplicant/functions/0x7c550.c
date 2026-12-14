// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000204c8、header，使用字符串 "IKEV2: Unexpected extra data after payloads"，并访问全局量 LAB_0007c598，按多分支选择处理路径。
// 名称：FUN_0007c550
// 地址：0x7c550
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c550(undefined4 *param_1,uint param_2,byte *param_3,byte *param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;

  uVar7 = param_2;
  pbVar8 = param_3;
  memset(param_1,0,0x4c);
  do {
    if (param_2 == 0) {
      if (param_3 == param_4) {
        uVar1 = 0;
      }
      else {
        FUN_000204c8(3,"IKEV2: Unexpected extra data after payloads");
LAB_0007c598:
        uVar1 = 0xffffffff;
      }
      return uVar1;
    }
    FUN_000204c8(2,"IKEV2: Processing payload %u",param_2);
    if (param_4 < param_3) goto LAB_0007c598;
    uVar3 = (int)param_4 - (int)param_3;
    if (uVar3 < 4) {
      pcVar2 = "IKEV2:   Too short message for payload header (left=%ld)";
      param_2 = uVar3;
LAB_0007c592:
      FUN_000204c8(3,pcVar2,param_2);
      goto LAB_0007c598;
    }
    uVar5 = (uint)CONCAT11(param_3[2],param_3[3]);
    if ((uVar5 < 4) || (uVar3 < uVar5)) {
      pcVar2 = "IKEV2:   Invalid payload header length %d";
      param_2 = uVar5;
      goto LAB_0007c592;
    }
    pbVar4 = param_3 + 4;
    iVar6 = uVar5 - 4;
    uVar3 = uVar5;
    FUN_000204c8(2,"IKEV2:   Next Payload: %u  Flags: 0x%x  Payload Length: %u",*param_3,param_3[1],
                 uVar5,uVar7,pbVar8);
    switch(param_2) {
    case 0x21:
      FUN_000204c8(2,"IKEV2:   Payload: Security Association");
      *param_1 = pbVar4;
      param_1[1] = iVar6;
      break;
    case 0x22:
      FUN_000204c8(2,"IKEV2:   Payload: Key Exchange");
      param_1[2] = pbVar4;
      param_1[3] = iVar6;
      break;
    case 0x23:
      FUN_000204c8(2,"IKEV2:   Payload: IDi");
      param_1[4] = pbVar4;
      param_1[5] = iVar6;
      break;
    case 0x24:
      FUN_000204c8(2,"IKEV2:   Payload: IDr");
      param_1[6] = pbVar4;
      param_1[7] = iVar6;
      break;
    case 0x25:
      FUN_000204c8(2,"IKEV2:   Payload: Certificate");
      param_1[8] = pbVar4;
      param_1[9] = iVar6;
      break;
    default:
      if ((int)((uint)param_3[1] << 0x1f) < 0) {
        pcVar2 = "IKEV2:   Unsupported critical payload %u - reject the entire message";
        goto LAB_0007c592;
      }
      FUN_000204c8(2,"IKEV2:   Skipped unsupported payload %u",param_2,(uint)param_3[1] << 0x1f,
                   uVar3,uVar7,pbVar8);
      break;
    case 0x27:
      FUN_000204c8(2,"IKEV2:   Payload: Authentication");
      param_1[10] = pbVar4;
      param_1[0xb] = iVar6;
      break;
    case 0x28:
      FUN_000204c8(2,"IKEV2:   Payload: Nonce");
      param_1[0xc] = pbVar4;
      param_1[0xd] = iVar6;
      break;
    case 0x29:
      FUN_000204c8(2,"IKEV2:   Payload: Notification");
      param_1[0x11] = pbVar4;
      param_1[0x12] = iVar6;
      break;
    case 0x2e:
      FUN_000204c8(2,"IKEV2:   Payload: Encrypted");
      param_1[0xe] = pbVar4;
      param_1[0xf] = iVar6;
      if (param_4 != param_3 + uVar5) break;
      param_2 = 0;
      *(byte *)(param_1 + 0x10) = *param_3;
      goto LAB_0007c66e;
    }
    param_2 = (uint)*param_3;
LAB_0007c66e:
    param_3 = param_3 + uVar5;
  } while( true );
}
