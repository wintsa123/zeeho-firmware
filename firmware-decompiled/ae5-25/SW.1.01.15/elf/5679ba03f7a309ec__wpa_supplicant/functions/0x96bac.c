// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00096ac2、FUN_000204c8、FUN_00096138、rounds、FUN_00096698，使用字符串 "EAP: EAP entering state DISABLED"，并访问全局量 LAB_00096bcc，按多分支选择处理路径。
// 名称：FUN_00096bac
// 地址：0x96bac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00096bac(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  char *__n;
  void *__dest;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  size_t __size;
  void *pvVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;

  uVar11 = 0;
  do {
    *(undefined1 *)(param_1 + 0x28) = 0;
    if ((char)param_1[6] != '\0') {
      if ((char)param_1[4] != '\0') {
        uVar5 = 1;
LAB_00096bcc:
        FUN_00096ac2(param_1,uVar5);
        goto switchD_00096c68_caseD_d;
      }
LAB_00096bda:
      if (*param_1 != 0) {
        *(undefined1 *)(param_1 + 0x28) = 1;
        FUN_000204c8(2,"EAP: EAP entering state DISABLED");
      }
      iVar9 = 0;
      *param_1 = 0;
      param_1[0x59] = 0;
LAB_00096bf4:
      param_1[0x5a] = iVar9;
      goto switchD_00096c68_caseD_d;
    }
    if ((char)param_1[4] == '\0') goto LAB_00096bda;
    iVar9 = param_1[0x39];
    if (*(uint *)(iVar9 + 0x70) < (uint)param_1[0x59]) {
      if (param_1[0x59] != *(uint *)(iVar9 + 0x70) + 1) goto switchD_00096c68_caseD_d;
      FUN_000204c8(2,"EAP: more than %d authentication rounds - abort");
      param_1[0x59] = param_1[0x59] + 1;
LAB_00096c20:
      uVar5 = 1;
LAB_00096c22:
      FUN_00096138(param_1,uVar5);
      goto switchD_00096c68_caseD_d;
    }
    if (*(uint *)(iVar9 + 0x74) < (uint)param_1[0x5a]) {
      if (param_1[0x5a] == *(uint *)(iVar9 + 0x74) + 1) {
        FUN_000204c8(2,"EAP: more than %d authentication rounds (short) - abort");
        param_1[0x5a] = param_1[0x5a] + 1;
        goto LAB_00096c20;
      }
      goto switchD_00096c68_caseD_d;
    }
    switch(*param_1) {
    case 0:
      uVar5 = 0;
      goto LAB_00096bcc;
    case 1:
      if ((*(char *)(iVar9 + 0xc) == '\0') || ((char)param_1[0x20] == '\0'))
      goto switchD_00096c68_caseD_b;
      if ((param_1[0x22] == 3) ||
         (((param_1[0x22] == 0xfe && (param_1[0x23] == 0)) && (param_1[0x24] == 3)))) {
LAB_00096d14:
        FUN_00096698(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0x28) = 1;
        FUN_000204c8(2,"EAP: EAP entering state PICK_UP_METHOD");
        *param_1 = 0x10;
        if (param_1[0x22] == 1) {
          param_1[0x1a] = 1;
          if ((param_1[0x27] != 0) && (param_1[0x2b] != 0)) {
            (**(code **)(param_1[0x27] + 0x14))(param_1);
            param_1[0x2b] = 0;
          }
          iVar9 = FUN_000976f0(0,param_1[0x1a]);
          param_1[0x27] = iVar9;
          if ((iVar9 == 0) || (*(code **)(iVar9 + 0x10) == (code *)0x0)) {
            param_1[0x27] = 0;
            param_1[0x1a] = 0;
          }
          else {
            iVar9 = (**(code **)(iVar9 + 0x10))(param_1);
            param_1[0x2b] = iVar9;
            if (iVar9 == 0) {
              FUN_000204c8(2,"EAP: Failed to initialize EAP method %d",param_1[0x1a]);
              param_1[0x27] = 0;
              param_1[0x1a] = 0;
            }
          }
        }
        FUN_00020a34(*(undefined4 *)(param_1[0x39] + 4),3,"CTRL-EVENT-EAP-PROPOSED-METHOD method=%u"
                     ,param_1[0x1a]);
      }
      break;
    case 2:
      if (param_1[5] == 0) {
        if ((char)param_1[0x62] == '\0') {
          *(undefined1 *)(param_1 + 0x28) = 1;
          FUN_000204c8(2,"EAP: EAP entering state RETRANSMIT");
          *param_1 = 0xc;
          iVar9 = param_1[0x1d];
          param_1[0x1d] = iVar9 + 1;
          if (((iVar9 + 1 <= param_1[1]) && (param_1[0x1e] != 0)) &&
             (iVar9 = FUN_000960c0(param_1 + 0xb), iVar9 == 0)) {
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
          goto LAB_00096e1a;
        }
        *(undefined1 *)(param_1 + 0x62) = 0;
        goto switchD_00096c68_caseD_b;
      }
      if ((char)param_1[2] == '\0') break;
      *(undefined1 *)(param_1 + 0x28) = 1;
      FUN_000204c8(2,"EAP: EAP entering state RECEIVED");
      *param_1 = 3;
      FUN_00095fec(param_1,param_1[3]);
      param_1[0x59] = param_1[0x59] + 1;
      if ((param_1[3] == 0) || (*(uint *)(param_1[3] + 4) < 0x14)) {
        iVar9 = param_1[0x5a] + 1;
      }
      else {
        iVar9 = 0;
      }
      goto LAB_00096bf4;
    case 3:
      iVar9 = param_1[0x22];
      if (((char)param_1[0x20] != '\0') && (param_1[0x21] == param_1[0x1b])) {
        if (((iVar9 == 3) || (((iVar9 == 0xfe && (param_1[0x23] == 0)) && (param_1[0x24] == 3)))) &&
           (param_1[0x1c] == 0)) goto LAB_00096d14;
        if ((param_1[0x1a] == iVar9) ||
           (((iVar9 == 0xfe && (param_1[0x23] == 0)) && (param_1[0x24] == param_1[0x1a])))) {
          *(undefined1 *)(param_1 + 0x28) = 1;
          FUN_000204c8(2,"EAP: EAP entering state INTEGRITY_CHECK");
          *param_1 = 4;
          iVar9 = FUN_000c5648(param_1[3],1);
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
      FUN_000204c8(2,
                   "EAP: RECEIVED->DISCARD: rxResp=%d respId=%d currentId=%d respMethod=%d currentMethod=%d"
                   ,(char)param_1[0x20],param_1[0x21],param_1[0x1b],iVar9,param_1[0x1a]);
      FUN_00096458(param_1,"Discard received EAP message");
LAB_00096f86:
      *(undefined1 *)(param_1 + 0x28) = 1;
      FUN_000204c8(2,"EAP: EAP entering state DISCARD");
      iVar9 = 10;
      goto LAB_00096f94;
    case 4:
      if ((char)param_1[0x25] != '\0') goto LAB_00096f86;
LAB_00096da2:
      FUN_00096298(param_1);
      break;
    case 5:
      if (param_1[0x1c] == 2) goto switchD_00096c68_caseD_b;
      if (param_1[0x5b] != 1) {
        if (param_1[0x5b] != 2) goto LAB_00097010;
        FUN_000204c8(2,
                     "EAP: Method has completed pending processing - reprocess pending EAP message")
        ;
        param_1[0x5b] = 0;
        goto LAB_00096da2;
      }
      FUN_000204c8(2,
                   "EAP: Method has pending processing - wait before proceeding to METHOD_REQUEST state"
                  );
      break;
    case 6:
      if (param_1[0x27] != 0) {
        FUN_000963cc(param_1);
        if ((*(char *)((int)param_1 + 0x25) == '\0') || ((char)param_1[9] != '\0')) break;
        FUN_000204c8(2,"EAP: Method did not return a request");
      }
LAB_00096fba:
      uVar5 = 0;
      goto LAB_00096c22;
    case 7:
      if (param_1[0x5b] == 1) {
        FUN_000204c8(2,
                     "EAP: Method has pending processing - wait before proceeding to METHOD_REQUEST state"
                    );
        if (0 < param_1[0x37]) {
          param_1[0x37] = param_1[0x37] + -1;
        }
      }
      else if (param_1[0x5b] == 2) {
        FUN_000204c8(2,
                     "EAP: Method has completed pending processing - reprocess pending EAP message")
        ;
        param_1[0x5b] = 0;
LAB_0009704a:
        FUN_000964b0(param_1);
      }
      else {
LAB_00097010:
        FUN_0009633c(param_1);
      }
      break;
    case 8:
      iVar9 = param_1[0x26];
      if (iVar9 == 1) goto LAB_00096fba;
      if (iVar9 == 0) {
        *(undefined1 *)(param_1 + 0x28) = 1;
        FUN_000204c8(2,"EAP: EAP entering state SUCCESS");
        *param_1 = 0xd;
        FUN_00020f40(param_1[0xb]);
        iVar9 = param_1[0x1b];
        FUN_000204c8(2,"EAP: Building EAP-Success (id=%d)",(char)iVar9);
        iVar2 = FUN_00020e90(4);
        if (iVar2 != 0) {
          puVar3 = (undefined1 *)FUN_00020f7a(iVar2,4);
          puVar3[1] = (char)iVar9;
          *puVar3 = 3;
          puVar3[2] = 0;
          puVar3[3] = 4;
        }
        param_1[0xb] = iVar2;
        FUN_00020f40(param_1[0x1e]);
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
        goto LAB_00096e1a;
      }
      if (iVar9 == 3) {
        *(undefined1 *)(param_1 + 0x28) = 1;
        FUN_000204c8(2,"EAP: EAP entering state INITIALIZE_PASSTHROUGH");
        *param_1 = 0x11;
        FUN_00020f40(param_1[0x18]);
        param_1[0x18] = 0;
        *(undefined1 *)(param_1 + 0x62) = 0;
        break;
      }
      if (iVar9 != 4) goto LAB_0009704a;
      *(undefined1 *)(param_1 + 0x28) = 1;
      FUN_000204c8(2,"EAP: EAP entering state INITIATE_REAUTH_START");
      uVar10 = param_1[0x1b];
      *(undefined1 *)((int)param_1 + 0x187) = 1;
      *param_1 = 0x1d;
      *(undefined1 *)(param_1 + 0x62) = 1;
      if ((int)uVar10 < 0) {
        uVar4 = rand();
        uVar4 = uVar4 & 0xff;
        uVar10 = param_1[0x35];
        if (uVar4 == uVar10) goto LAB_00097180;
      }
      else {
LAB_00097180:
        uVar4 = uVar10 + 1 & 0xff;
      }
      param_1[0x1b] = uVar4;
      FUN_000204c8(2,"EAP: building EAP-Initiate-Re-auth-Start: Identifier %d");
      param_1[0x35] = param_1[0x1b];
      FUN_00020f40(param_1[0xb]);
      iVar9 = param_1[0x1b];
      if (*(code **)(param_1[0x2a] + 0x10) == (code *)0x0) {
        pcVar7 = (char *)0x0;
LAB_00097214:
        pcVar6 = (char *)0x1;
        __n = pcVar7;
      }
      else {
        pcVar7 = (char *)(**(code **)(param_1[0x2a] + 0x10))(param_1[0x29]);
        if (pcVar7 == (char *)0x0) goto LAB_00097214;
        __n = (char *)strlen(pcVar7);
        pcVar6 = __n + 3;
      }
      iVar9 = FUN_000c5700(0,1,pcVar6,5,(char)iVar9);
      if (iVar9 != 0) {
        puVar3 = (undefined1 *)FUN_00020f7a(iVar9,1);
        *puVar3 = 0;
        if (pcVar7 != (char *)0x0) {
          puVar3 = (undefined1 *)FUN_00020f7a(iVar9,1);
          *puVar3 = 4;
          puVar3 = (undefined1 *)FUN_00020f7a(iVar9,1);
          *puVar3 = (char)__n;
          pvVar12 = (void *)FUN_00020f7a(iVar9,__n);
          memcpy(pvVar12,pcVar7,(size_t)__n);
        }
      }
      param_1[0xb] = iVar9;
      FUN_00020f40(param_1[0x1e]);
      param_1[0x1e] = 0;
      break;
    case 9:
    case 10:
switchD_00096c68_caseD_9:
      FUN_0009642c(param_1);
      break;
    case 0xc:
      if (param_1[0x1d] <= param_1[1]) goto switchD_00096c68_caseD_9;
      *(undefined1 *)(param_1 + 0x28) = 1;
      FUN_000204c8(2,"EAP: EAP entering state TIMEOUT_FAILURE");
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
      goto LAB_00096e1a;
    case 0x10:
      if (param_1[0x1a] != 0) goto LAB_00096da2;
    case 0xb:
switchD_00096c68_caseD_b:
      FUN_000967b0(param_1);
      break;
    case 0x11:
      if (param_1[0x1b] == -1) goto switchD_00096c68_caseD_17;
LAB_00097256:
      FUN_00096234(param_1);
      break;
    case 0x12:
      if ((char)param_1[2] == '\0') {
        if (param_1[5] == 0) {
          *(undefined1 *)(param_1 + 0x28) = 1;
          FUN_000204c8(2,"EAP: EAP entering state RETRANSMIT2");
          *param_1 = 0x13;
          iVar9 = param_1[0x1d];
          param_1[0x1d] = iVar9 + 1;
          if (((iVar9 + 1 <= param_1[1]) && (param_1[0x1e] != 0)) &&
             (iVar9 = FUN_000960c0(param_1 + 0xb), iVar9 == 0)) {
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
          goto LAB_00096e1a;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x28) = 1;
        FUN_000204c8(2,"EAP: EAP entering state RECEIVED2");
        *param_1 = 0x14;
        FUN_00095fec(param_1,param_1[3]);
      }
      break;
    case 0x13:
      if (param_1[0x1d] <= param_1[1]) goto switchD_00096c68_caseD_15;
LAB_000972e8:
      FUN_000961dc(param_1);
      break;
    case 0x14:
      if (((char)param_1[0x20] != '\0') && (param_1[0x21] == param_1[0x1b])) goto LAB_00097256;
      *(undefined1 *)(param_1 + 0x28) = 1;
      FUN_000204c8(2,"EAP: EAP entering state DISCARD2");
      iVar9 = 0x15;
LAB_00096f94:
      *param_1 = iVar9;
      *(undefined1 *)((int)param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 2) = 0;
      break;
    case 0x15:
    case 0x16:
switchD_00096c68_caseD_15:
      FUN_0009626c(param_1);
      break;
    case 0x17:
switchD_00096c68_caseD_17:
      *(undefined1 *)(param_1 + 0x28) = 1;
      FUN_000204c8(2,"EAP: EAP entering state AAA_IDLE");
      *(undefined1 *)(param_1 + 0x17) = 1;
      *param_1 = 0x19;
      *(undefined1 *)((int)param_1 + 0x41) = 0;
      *(undefined2 *)((int)param_1 + 0x42) = 0;
      *(undefined1 *)(param_1 + 0x11) = 0;
      break;
    case 0x18:
      *(undefined1 *)(param_1 + 0x28) = 1;
      FUN_000204c8(2,"EAP: EAP entering state SEND_REQUEST2");
      param_1[0x1d] = 0;
      *param_1 = 0x16;
      if (param_1[0xb] == 0) {
        FUN_000204c8(3,"EAP: SEND_REQUEST2 - no eapReqData");
        *(undefined1 *)(param_1 + 2) = 0;
        *(undefined2 *)(param_1 + 9) = 0x100;
      }
      else {
        iVar9 = FUN_000960c0(param_1 + 0x1e,param_1[0xb]);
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
            if ((char)param_1[0x19] != '\0') goto LAB_000972e8;
          }
          else {
            *(undefined1 *)(param_1 + 0x28) = 1;
            FUN_000204c8(2,"EAP: EAP entering state AAA_RESPONSE");
            *param_1 = 0x18;
            FUN_000960c0(param_1 + 0xb,param_1[0x12]);
            iVar9 = param_1[0xb];
            if ((iVar9 == 0) || (*(uint *)(iVar9 + 4) < 4)) {
              uVar10 = 0xffffffff;
            }
            else {
              iVar9 = *(int *)(iVar9 + 8);
              FUN_000204c8(2,"EAP: getId: id=%d",*(undefined1 *)(iVar9 + 1));
              uVar10 = (uint)*(byte *)(iVar9 + 1);
            }
            param_1[0x1b] = uVar10;
            param_1[0x1f] = param_1[0x16];
          }
          break;
        }
        *(undefined1 *)(param_1 + 0x28) = 1;
        FUN_000204c8(2,"EAP: EAP entering state SUCCESS2");
        *param_1 = 0x1c;
        FUN_000960c0(param_1 + 0xb,param_1[0x12]);
        *(char *)(param_1 + 0x10) = (char)param_1[0x15];
        if ((char)param_1[0x15] == '\0') {
          FUN_000202fa(param_1[0xc],param_1[0xd]);
          param_1[0xc] = 0;
          __size = 0;
LAB_00097412:
          param_1[0xd] = __size;
        }
        else {
          pvVar12 = (void *)param_1[0x13];
          __size = param_1[0x14];
          if (pvVar12 != (void *)0x0) {
            free((void *)param_1[0xc]);
            __dest = malloc(__size);
            param_1[0xc] = (int)__dest;
            if (__dest != (void *)0x0) {
              memcpy(__dest,pvVar12,__size);
              goto LAB_00097412;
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
        FUN_000204c8(2,"EAP: EAP entering state FAILURE2");
        *param_1 = 0x1b;
        FUN_000960c0(param_1 + 0xb,param_1[0x12]);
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
LAB_00096e1a:
      FUN_00020a34(*(undefined4 *)(iVar9 + 4),3,pcVar7,uVar8,uVar13,uVar14,uVar15,uVar16,uVar1);
      break;
    case 0x1d:
      FUN_000963cc(param_1);
      break;
    case 0x1e:
      if (*(int *)(iVar9 + 0x10) == 0) goto switchD_00096c68_caseD_b;
    }
switchD_00096c68_caseD_d:
    if ((char)param_1[0x28] == '\0') {
      return uVar11;
    }
    uVar11 = 1;
  } while( true );
}
