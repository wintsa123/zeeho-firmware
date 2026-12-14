// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006e93c、FUN_000337a0、FUN_0006dd50、rounds、FUN_0006e4a0，使用字符串 "EAP: EAP entering state DISABLED"，并访问全局量 LAB_0006ef2e，按多分支选择处理路径。
// 名称：FUN_0006ef08
// 地址：0x6ef08
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006ef08(int *param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  char *pcVar4;
  void *__dest;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  size_t __size;
  void *__src;
  undefined4 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;

  uVar12 = 0;
  do {
    *(undefined1 *)(param_1 + 0x28) = 0;
    if ((char)param_1[6] != '\0') {
      if ((char)param_1[4] != '\0') {
        uVar5 = 1;
LAB_0006ef2e:
        FUN_0006e93c(param_1,uVar5);
        goto switchD_0006efc8_caseD_d;
      }
LAB_0006ef3c:
      if (*param_1 != 0) {
        *(undefined1 *)(param_1 + 0x28) = 1;
        FUN_000337a0(2,"EAP: EAP entering state DISABLED");
      }
      iVar9 = 0;
      *param_1 = 0;
      param_1[0x59] = 0;
LAB_0006ef56:
      param_1[0x5a] = iVar9;
      goto switchD_0006efc8_caseD_d;
    }
    if ((char)param_1[4] == '\0') goto LAB_0006ef3c;
    iVar9 = param_1[0x39];
    if (*(uint *)(iVar9 + 0x70) < (uint)param_1[0x59]) {
      if (param_1[0x59] != *(uint *)(iVar9 + 0x70) + 1) goto switchD_0006efc8_caseD_d;
      FUN_000337a0(2,"EAP: more than %d authentication rounds - abort");
      param_1[0x59] = param_1[0x59] + 1;
LAB_0006ef82:
      uVar5 = 1;
LAB_0006ef84:
      FUN_0006dd50(param_1,uVar5);
      goto switchD_0006efc8_caseD_d;
    }
    if (*(uint *)(iVar9 + 0x74) < (uint)param_1[0x5a]) {
      if (param_1[0x5a] == *(uint *)(iVar9 + 0x74) + 1) {
        FUN_000337a0(2,"EAP: more than %d authentication rounds (short) - abort");
        param_1[0x5a] = param_1[0x5a] + 1;
        goto LAB_0006ef82;
      }
      goto switchD_0006efc8_caseD_d;
    }
    switch(*param_1) {
    case 0:
      uVar5 = 0;
      goto LAB_0006ef2e;
    case 1:
      if ((*(char *)(iVar9 + 0xc) == '\0') || ((char)param_1[0x20] == '\0'))
      goto switchD_0006efc8_caseD_b;
      if ((param_1[0x22] == 3) ||
         (((param_1[0x22] == 0xfe && (param_1[0x23] == 0)) && (param_1[0x24] == 3)))) {
LAB_0006f074:
        FUN_0006e4a0(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0x28) = 1;
        FUN_000337a0(2,"EAP: EAP entering state PICK_UP_METHOD");
        *param_1 = 0x10;
        if (param_1[0x22] == 1) {
          param_1[0x1a] = 1;
          if ((param_1[0x27] != 0) && (param_1[0x2b] != 0)) {
            (**(code **)(param_1[0x27] + 0x14))(param_1);
            param_1[0x2b] = 0;
          }
          iVar9 = FUN_0006fad4(0,param_1[0x1a]);
          param_1[0x27] = iVar9;
          if ((iVar9 == 0) || (*(code **)(iVar9 + 0x10) == (code *)0x0)) {
            param_1[0x27] = 0;
            param_1[0x1a] = 0;
          }
          else {
            iVar9 = (**(code **)(iVar9 + 0x10))(param_1);
            param_1[0x2b] = iVar9;
            if (iVar9 == 0) {
              FUN_000337a0(2,"EAP: Failed to initialize EAP method %d",param_1[0x1a]);
              param_1[0x27] = 0;
              param_1[0x1a] = 0;
            }
          }
        }
        FUN_000338a0(*(undefined4 *)(param_1[0x39] + 4),3,"CTRL-EVENT-EAP-PROPOSED-METHOD method=%u"
                     ,param_1[0x1a]);
      }
      break;
    case 2:
      if (param_1[5] == 0) {
        if ((char)param_1[0x62] == '\0') {
          *(undefined1 *)(param_1 + 0x28) = 1;
          FUN_000337a0(2,"EAP: EAP entering state RETRANSMIT");
          *param_1 = 0xc;
          iVar9 = param_1[0x1d];
          param_1[0x1d] = iVar9 + 1;
          if (((iVar9 + 1 <= param_1[1]) && (param_1[0x1e] != 0)) &&
             (iVar9 = FUN_0006dcc8(param_1 + 0xb), iVar9 == 0)) {
            *(undefined1 *)(param_1 + 9) = 1;
          }
          uVar1 = *(undefined1 *)((int)param_1 + 0x186);
          iVar9 = param_1[0x39];
          pcVar7 = "CTRL-EVENT-EAP-RETRANSMIT %02x:%02x:%02x:%02x:%02x:%02x";
          uVar16 = *(undefined1 *)((int)param_1 + 0x185);
          uVar15 = (undefined1)param_1[0x61];
          uVar14 = *(undefined1 *)((int)param_1 + 0x183);
          uVar13 = *(undefined1 *)((int)param_1 + 0x182);
          uVar8 = *(undefined1 *)((int)param_1 + 0x181);
          goto LAB_0006f176;
        }
        *(undefined1 *)(param_1 + 0x62) = 0;
        goto switchD_0006efc8_caseD_b;
      }
      if ((char)param_1[2] == '\0') break;
      *(undefined1 *)(param_1 + 0x28) = 1;
      FUN_000337a0(2,"EAP: EAP entering state RECEIVED");
      *param_1 = 3;
      FUN_0006dbf4(param_1,param_1[3]);
      param_1[0x59] = param_1[0x59] + 1;
      if ((param_1[3] == 0) || (*(uint *)(param_1[3] + 4) < 0x14)) {
        iVar9 = param_1[0x5a] + 1;
      }
      else {
        iVar9 = 0;
      }
      goto LAB_0006ef56;
    case 3:
      if (((char)param_1[0x20] != '\0') && (param_1[0x21] == param_1[0x1b])) {
        iVar9 = param_1[0x22];
        if (((iVar9 == 3) || (((iVar9 == 0xfe && (param_1[0x23] == 0)) && (param_1[0x24] == 3)))) &&
           (param_1[0x1c] == 0)) goto LAB_0006f074;
        if ((iVar9 == param_1[0x1a]) ||
           (((iVar9 == 0xfe && (param_1[0x23] == 0)) && (param_1[0x1a] == param_1[0x24])))) {
          *(undefined1 *)(param_1 + 0x28) = 1;
          FUN_000337a0(2,"EAP: EAP entering state INTEGRITY_CHECK");
          *param_1 = 4;
          iVar9 = FUN_0006f8b8(param_1[3],1);
          if (iVar9 == 0) {
            *(undefined1 *)(param_1 + 0x25) = 1;
          }
          else if (*(code **)(param_1[0x27] + 0x20) != (code *)0x0) {
            uVar1 = (**(code **)(param_1[0x27] + 0x20))(param_1,param_1[0x2b],param_1[3]);
            *(undefined1 *)(param_1 + 0x25) = uVar1;
          }
          break;
        }
      }
      if (*(char *)((int)param_1 + 0x81) == '\0') {
        FUN_000337a0(2,
                     "EAP: RECEIVED->DISCARD: rxResp=%d respId=%d currentId=%d respMethod=%d currentMethod=%d"
                     ,(char)param_1[0x20],param_1[0x21],param_1[0x1b],param_1[0x22],param_1[0x1a]);
        FUN_0006e260(param_1,"Discard received EAP message");
        *(undefined1 *)(param_1 + 0x28) = 1;
        FUN_000337a0(2,"EAP: EAP entering state DISCARD");
        *(undefined1 *)(param_1 + 2) = 0;
        *param_1 = 10;
        goto LAB_0006f30e;
      }
LAB_0006f2d0:
      FUN_0006ea28(param_1);
      break;
    case 4:
      if ((char)param_1[0x25] != '\0') {
        *(undefined1 *)(param_1 + 0x28) = 1;
        FUN_000337a0(2,"EAP: EAP entering state DISCARD");
        iVar9 = 10;
        goto LAB_0006f334;
      }
LAB_0006f100:
      FUN_0006dec8(param_1);
      break;
    case 5:
      if (param_1[0x1c] == 2) goto switchD_0006efc8_caseD_b;
      if (param_1[0x5b] != 1) {
        if (param_1[0x5b] != 2) goto LAB_0006f396;
        FUN_000337a0(2,
                     "EAP: Method has completed pending processing - reprocess pending EAP message")
        ;
        param_1[0x5b] = 0;
        goto LAB_0006f100;
      }
      FUN_000337a0(2,
                   "EAP: Method has pending processing - wait before proceeding to METHOD_REQUEST state"
                  );
      break;
    case 6:
      if (param_1[0x27] != 0) {
        FUN_0006e1d4(param_1);
        if ((*(char *)((int)param_1 + 0x25) == '\0') || ((char)param_1[9] != '\0')) break;
        FUN_000337a0(2,"EAP: Method did not return a request");
      }
LAB_0006f342:
      uVar5 = 0;
      goto LAB_0006ef84;
    case 7:
      if (param_1[0x5b] == 1) {
        FUN_000337a0(2,
                     "EAP: Method has pending processing - wait before proceeding to METHOD_REQUEST state"
                    );
        if (0 < param_1[0x37]) {
          param_1[0x37] = param_1[0x37] + -1;
        }
      }
      else if (param_1[0x5b] == 2) {
        FUN_000337a0(2,
                     "EAP: Method has completed pending processing - reprocess pending EAP message")
        ;
        param_1[0x5b] = 0;
LAB_0006f3d0:
        FUN_0006e2b8(param_1);
      }
      else {
LAB_0006f396:
        FUN_0006e144(param_1);
      }
      break;
    case 8:
      iVar11 = param_1[0x26];
      if (iVar11 == 1) goto LAB_0006f342;
      if (iVar11 == 0) {
        *(undefined1 *)(param_1 + 0x28) = 1;
        FUN_000337a0(2,"EAP: EAP entering state SUCCESS");
        *param_1 = 0xd;
        FUN_00033dac(param_1[0xb]);
        iVar9 = param_1[0x1b];
        FUN_000337a0(2,"EAP: Building EAP-Success (id=%d)",(char)iVar9);
        iVar11 = FUN_00033cfc(4);
        if (iVar11 != 0) {
          puVar2 = (undefined1 *)FUN_00033de6(iVar11,4);
          puVar2[1] = (char)iVar9;
          *puVar2 = 3;
          puVar2[2] = 0;
          puVar2[3] = 4;
        }
        param_1[0xb] = iVar11;
        FUN_00033dac(param_1[0x1e]);
        param_1[0x1e] = 0;
        if (param_1[0xc] != 0) {
          *(undefined1 *)(param_1 + 0x10) = 1;
        }
        *(undefined1 *)((int)param_1 + 0x26) = 1;
        uVar1 = *(undefined1 *)((int)param_1 + 0x186);
        iVar9 = param_1[0x39];
        pcVar7 = "CTRL-EVENT-EAP-SUCCESS %02x:%02x:%02x:%02x:%02x:%02x";
        uVar16 = *(undefined1 *)((int)param_1 + 0x185);
        uVar15 = (undefined1)param_1[0x61];
        uVar14 = *(undefined1 *)((int)param_1 + 0x183);
        uVar13 = *(undefined1 *)((int)param_1 + 0x182);
        uVar8 = *(undefined1 *)((int)param_1 + 0x181);
        goto LAB_0006f176;
      }
      if (iVar11 == 3) {
        *(undefined1 *)(param_1 + 0x28) = 1;
        FUN_000337a0(2,"EAP: EAP entering state INITIALIZE_PASSTHROUGH");
        *param_1 = 0x11;
        FUN_00033dac(param_1[0x18]);
        param_1[0x18] = 0;
        *(undefined1 *)(param_1 + 0x62) = 0;
        break;
      }
      if (iVar11 != 4) {
        if (((*(int *)(iVar9 + 0x10) == 0) || (*(int *)(iVar9 + 100) == 0)) ||
           (*(char *)((int)param_1 + 0x81) == '\0')) goto LAB_0006f3d0;
        goto LAB_0006f2d0;
      }
      *(undefined1 *)(param_1 + 0x28) = 1;
      FUN_000337a0(2,"EAP: EAP entering state INITIATE_REAUTH_START");
      uVar10 = param_1[0x1b];
      *(undefined1 *)((int)param_1 + 0x187) = 1;
      *param_1 = 0x1d;
      *(undefined1 *)(param_1 + 0x62) = 1;
      if ((int)uVar10 < 0) {
        uVar3 = rand();
        uVar3 = uVar3 & 0xff;
        uVar10 = param_1[0x35];
        if (uVar3 == uVar10) goto LAB_0006f4c0;
      }
      else {
LAB_0006f4c0:
        uVar3 = uVar10 + 1 & 0xff;
      }
      param_1[0x1b] = uVar3;
      FUN_000337a0(2,"EAP: building EAP-Initiate-Re-auth-Start: Identifier %d");
      param_1[0x35] = param_1[0x1b];
      FUN_00033dac(param_1[0xb]);
      iVar9 = param_1[0x1b];
      pcVar7 = (char *)0x0;
      if ((*(code **)(param_1[0x2a] + 0x10) == (code *)0x0) ||
         (pcVar7 = (char *)(**(code **)(param_1[0x2a] + 0x10))(param_1[0x29]), pcVar7 == (char *)0x0
         )) {
        pcVar6 = (char *)0x1;
        pcVar4 = pcVar7;
      }
      else {
        pcVar4 = (char *)strlen(pcVar7);
        pcVar6 = pcVar4 + 3;
      }
      iVar9 = FUN_0006f970(0,1,pcVar6,5,(char)iVar9);
      if ((iVar9 != 0) && (FUN_0006dcee(iVar9,0), pcVar7 != (char *)0x0)) {
        FUN_0006dcee(iVar9,4);
        FUN_0006dcee(iVar9,(uint)pcVar4 & 0xff);
        FUN_0006ddf4(iVar9,pcVar7,pcVar4);
      }
      param_1[0xb] = iVar9;
      FUN_00033dac(param_1[0x1e]);
      param_1[0x1e] = 0;
      break;
    case 9:
    case 10:
switchD_0006efc8_caseD_9:
      FUN_0006e234(param_1);
      break;
    case 0xc:
      if (param_1[0x1d] <= param_1[1]) goto switchD_0006efc8_caseD_9;
      *(undefined1 *)(param_1 + 0x28) = 1;
      FUN_000337a0(2,"EAP: EAP entering state TIMEOUT_FAILURE");
      *param_1 = 0xf;
      uVar1 = *(undefined1 *)((int)param_1 + 0x186);
      iVar9 = param_1[0x39];
      pcVar7 = "CTRL-EVENT-EAP-TIMEOUT-FAILURE %02x:%02x:%02x:%02x:%02x:%02x";
      uVar16 = *(undefined1 *)((int)param_1 + 0x185);
      *(undefined1 *)(param_1 + 10) = 1;
      uVar15 = (undefined1)param_1[0x61];
      uVar14 = *(undefined1 *)((int)param_1 + 0x183);
      uVar13 = *(undefined1 *)((int)param_1 + 0x182);
      uVar8 = *(undefined1 *)((int)param_1 + 0x181);
      goto LAB_0006f176;
    case 0x10:
      if (param_1[0x1a] != 0) goto LAB_0006f100;
    case 0xb:
switchD_0006efc8_caseD_b:
      FUN_0006e5b8(param_1);
      break;
    case 0x11:
      if (param_1[0x1b] == -1) goto switchD_0006efc8_caseD_17;
LAB_0006f5ce:
      FUN_0006de64(param_1);
      break;
    case 0x12:
      if ((char)param_1[2] == '\0') {
        if (param_1[5] == 0) {
          *(undefined1 *)(param_1 + 0x28) = 1;
          FUN_000337a0(2,"EAP: EAP entering state RETRANSMIT2");
          *param_1 = 0x13;
          iVar9 = param_1[0x1d];
          param_1[0x1d] = iVar9 + 1;
          if (((iVar9 + 1 <= param_1[1]) && (param_1[0x1e] != 0)) &&
             (iVar9 = FUN_0006dcc8(param_1 + 0xb), iVar9 == 0)) {
            *(undefined1 *)(param_1 + 9) = 1;
          }
          uVar1 = *(undefined1 *)((int)param_1 + 0x186);
          iVar9 = param_1[0x39];
          pcVar7 = "CTRL-EVENT-EAP-RETRANSMIT2 %02x:%02x:%02x:%02x:%02x:%02x";
          uVar16 = *(undefined1 *)((int)param_1 + 0x185);
          uVar15 = (undefined1)param_1[0x61];
          uVar14 = *(undefined1 *)((int)param_1 + 0x183);
          uVar13 = *(undefined1 *)((int)param_1 + 0x182);
          uVar8 = *(undefined1 *)((int)param_1 + 0x181);
          goto LAB_0006f176;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x28) = 1;
        FUN_000337a0(2,"EAP: EAP entering state RECEIVED2");
        *param_1 = 0x14;
        FUN_0006dbf4(param_1,param_1[3]);
      }
      break;
    case 0x13:
      if (param_1[0x1d] <= param_1[1]) goto switchD_0006efc8_caseD_15;
LAB_0006f65e:
      FUN_0006de0c(param_1);
      break;
    case 0x14:
      if (((char)param_1[0x20] != '\0') && (param_1[0x21] == param_1[0x1b])) goto LAB_0006f5ce;
      *(undefined1 *)(param_1 + 0x28) = 1;
      FUN_000337a0(2,"EAP: EAP entering state DISCARD2");
      iVar9 = 0x15;
LAB_0006f334:
      *param_1 = iVar9;
      *(undefined1 *)(param_1 + 2) = 0;
LAB_0006f30e:
      *(undefined1 *)((int)param_1 + 0x25) = 1;
      break;
    case 0x15:
    case 0x16:
switchD_0006efc8_caseD_15:
      FUN_0006de9c(param_1);
      break;
    case 0x17:
switchD_0006efc8_caseD_17:
      *(undefined1 *)(param_1 + 0x28) = 1;
      FUN_000337a0(2,"EAP: EAP entering state AAA_IDLE");
      *(undefined1 *)(param_1 + 0x17) = 1;
      *param_1 = 0x19;
      *(undefined1 *)((int)param_1 + 0x41) = 0;
      *(undefined2 *)((int)param_1 + 0x42) = 0;
      *(undefined1 *)(param_1 + 0x11) = 0;
      break;
    case 0x18:
      *(undefined1 *)(param_1 + 0x28) = 1;
      FUN_000337a0(2,"EAP: EAP entering state SEND_REQUEST2");
      param_1[0x1d] = 0;
      *param_1 = 0x16;
      if (param_1[0xb] == 0) {
        FUN_000337a0(3,"EAP: SEND_REQUEST2 - no eapReqData");
        *(undefined1 *)(param_1 + 2) = 0;
        *(undefined2 *)(param_1 + 9) = 0x100;
      }
      else {
        iVar9 = FUN_0006dcc8(param_1 + 0x1e,param_1[0xb]);
        if (iVar9 == 0) {
          *(undefined1 *)(param_1 + 2) = 0;
          *(undefined1 *)(param_1 + 9) = 1;
        }
        else {
          *(undefined1 *)(param_1 + 2) = 0;
          *(undefined1 *)(param_1 + 9) = 0;
        }
      }
      break;
    case 0x19:
      if ((char)param_1[0x11] == '\0') {
        if (*(char *)((int)param_1 + 0x43) == '\0') {
          if (*(char *)((int)param_1 + 0x41) == '\0') {
            if ((char)param_1[0x19] != '\0') goto LAB_0006f65e;
          }
          else {
            *(undefined1 *)(param_1 + 0x28) = 1;
            FUN_000337a0(2,"EAP: EAP entering state AAA_RESPONSE");
            *param_1 = 0x18;
            FUN_0006dcc8(param_1 + 0xb,param_1[0x12]);
            iVar9 = param_1[0xb];
            if ((iVar9 == 0) || (*(uint *)(iVar9 + 4) < 4)) {
              uVar10 = 0xffffffff;
            }
            else {
              iVar9 = *(int *)(iVar9 + 8);
              FUN_000337a0(2,"EAP: getId: id=%d",*(undefined1 *)(iVar9 + 1));
              uVar10 = (uint)*(byte *)(iVar9 + 1);
            }
            param_1[0x1b] = uVar10;
            param_1[0x1f] = param_1[0x16];
          }
          break;
        }
        *(undefined1 *)(param_1 + 0x28) = 1;
        FUN_000337a0(2,"EAP: EAP entering state SUCCESS2");
        *param_1 = 0x1c;
        FUN_0006dcc8(param_1 + 0xb,param_1[0x12]);
        *(char *)(param_1 + 0x10) = (char)param_1[0x15];
        if ((char)param_1[0x15] == '\0') {
          FUN_00033632(param_1[0xc],param_1[0xd]);
          param_1[0xc] = 0;
          __size = 0;
LAB_0006f776:
          param_1[0xd] = __size;
        }
        else {
          __src = (void *)param_1[0x13];
          __size = param_1[0x14];
          if (__src != (void *)0x0) {
            free((void *)param_1[0xc]);
            __dest = malloc(__size);
            param_1[0xc] = (int)__dest;
            if (__dest != (void *)0x0) {
              memcpy(__dest,__src,__size);
              goto LAB_0006f776;
            }
            param_1[0xd] = 0;
          }
        }
        *(undefined1 *)((int)param_1 + 0x26) = 1;
        *(undefined1 *)(param_1 + 0x60) = 1;
        uVar1 = *(undefined1 *)((int)param_1 + 0x186);
        iVar9 = param_1[0x39];
        pcVar7 = "CTRL-EVENT-EAP-SUCCESS2 %02x:%02x:%02x:%02x:%02x:%02x";
        uVar16 = *(undefined1 *)((int)param_1 + 0x185);
        uVar15 = (undefined1)param_1[0x61];
        uVar14 = *(undefined1 *)((int)param_1 + 0x183);
        uVar13 = *(undefined1 *)((int)param_1 + 0x182);
        uVar8 = *(undefined1 *)((int)param_1 + 0x181);
      }
      else {
        *(undefined1 *)(param_1 + 0x28) = 1;
        FUN_000337a0(2,"EAP: EAP entering state FAILURE2");
        *param_1 = 0x1b;
        FUN_0006dcc8(param_1 + 0xb,param_1[0x12]);
        uVar1 = *(undefined1 *)((int)param_1 + 0x186);
        iVar9 = param_1[0x39];
        pcVar7 = "CTRL-EVENT-EAP-FAILURE2 %02x:%02x:%02x:%02x:%02x:%02x";
        uVar16 = *(undefined1 *)((int)param_1 + 0x185);
        *(undefined1 *)((int)param_1 + 0x27) = 1;
        uVar15 = (undefined1)param_1[0x61];
        uVar14 = *(undefined1 *)((int)param_1 + 0x183);
        uVar13 = *(undefined1 *)((int)param_1 + 0x182);
        uVar8 = *(undefined1 *)((int)param_1 + 0x181);
      }
LAB_0006f176:
      FUN_000338a0(*(undefined4 *)(iVar9 + 4),3,pcVar7,uVar8,uVar13,uVar14,uVar15,uVar16,uVar1);
      break;
    case 0x1d:
      FUN_0006e1d4(param_1);
      break;
    case 0x1e:
      if (*(int *)(iVar9 + 0x10) == 0) goto switchD_0006efc8_caseD_b;
    }
switchD_0006efc8_caseD_d:
    if ((char)param_1[0x28] == '\0') {
      return uVar12;
    }
    uVar12 = 1;
  } while( true );
}
