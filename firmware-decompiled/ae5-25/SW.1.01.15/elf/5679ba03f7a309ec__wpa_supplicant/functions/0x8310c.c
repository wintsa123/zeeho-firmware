// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_00082e96、FUN_00082f50、FUN_00082f74、FUN_00083004，使用字符串 "EAPOL: SUPP_PAE entering state LOGOFF"，并访问全局量 LAB_000831ca，按多分支选择处理路径。
// 名称：FUN_0008310c
// 地址：0x8310c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008310c(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;

  iVar7 = 100;
  piVar8 = param_1;
  do {
    uVar3 = (uint)*(byte *)(param_1 + 0xd);
    *(undefined1 *)((int)param_1 + 0x92) = 0;
    if ((((uVar3 != 0) && (*(char *)((int)param_1 + 0x35) == '\0')) &&
        (*(char *)((int)param_1 + 0x17) == '\0')) && ((char)param_1[8] != '\0')) {
      if (param_1[0xc] != 2) {
        *(undefined1 *)((int)param_1 + 0x92) = 1;
        FUN_000204c8(2,"EAPOL: SUPP_PAE entering state LOGOFF",uVar3,1,piVar8,param_2);
      }
      param_1[0xc] = 2;
      FUN_00082e96(param_1);
      *(undefined1 *)((int)param_1 + 0x35) = 1;
      FUN_00082f50(param_1);
      goto switchD_00083236_caseD_6;
    }
    iVar4 = param_1[7];
    if (((iVar4 == 0) && (param_1[0x10] != 0)) ||
       ((*(char *)((int)param_1 + 0x17) != '\0' || ((char)param_1[8] == '\0')))) {
      uVar1 = 1;
LAB_000831ca:
      FUN_00082f74(param_1,uVar1);
    }
    else {
      iVar5 = param_1[0xc];
      if (iVar4 == 2) {
        if (param_1[0x10] == 2) {
code_r0x00083234:
          switch(iVar5) {
          case 1:
switchD_00083236_caseD_1:
            FUN_00083004(param_1);
            break;
          case 2:
            if (uVar3 == 0) goto LAB_00083260;
            break;
          case 3:
            if (param_1[2] == 0) {
              if ((uint)param_1[0xe] < (uint)param_1[0x13]) goto switchD_00083236_caseD_1;
              if ((char)param_1[10] != '\0') goto LAB_0008327e;
            }
            uVar3 = param_1[5];
            if ((uVar3 & 0xff00ff) == 0) {
              if (*(char *)((int)param_1 + 0x15) != '\0') goto LAB_000832ca;
              if (((param_1[2] != 0) || ((uint)param_1[0xe] < (uint)param_1[0x13])) ||
                 ((char)param_1[10] != '\0')) break;
LAB_000832ec:
              *(undefined1 *)((int)param_1 + 0x92) = 1;
              FUN_000204c8(2,"EAPOL: SUPP_PAE entering state HELD");
              param_1[0xc] = 7;
              param_1[1] = param_1[0x11];
              FUN_00082fbc(param_1);
              FUN_00082f50(param_1);
              param_1[0x38] = 2;
            }
            else {
LAB_000832a4:
              *(undefined1 *)((int)param_1 + 0x92) = 1;
              FUN_000204c8(2,"EAPOL: SUPP_PAE entering state AUTHENTICATING",uVar3,1,piVar8,param_2)
              ;
              param_1[0xc] = 4;
              *(undefined2 *)((int)param_1 + 0x2a) = 0x100;
              param_1[0xe] = 0;
              *(undefined2 *)(param_1 + 6) = 0;
              *(undefined2 *)(param_1 + 0xb) = 0;
            }
            break;
          case 4:
            if (*(char *)((int)param_1 + 0x16) != '\0') {
              if ((char)param_1[10] != '\0') {
LAB_0008327e:
                *(undefined1 *)((int)param_1 + 0x92) = 1;
                FUN_000204c8(2,"EAPOL: SUPP_PAE entering state AUTHENTICATED");
                param_1[0xc] = 5;
                FUN_00082f28(param_1);
                param_1[0x38] = 1;
                break;
              }
              if ((param_1[0x30] != 0) && (param_1[0x31] == 0)) {
                FUN_000204c8(2,
                             "EAPOL: IEEE 802.1X for plaintext connection; no EAPOL-Key frames required"
                             ,uVar3,0,piVar8,param_2);
                *(undefined1 *)(param_1 + 10) = 1;
                pcVar6 = (code *)((undefined4 *)param_1[0x37])[7];
                if (pcVar6 != (code *)0x0) {
                  (*pcVar6)(*(undefined4 *)param_1[0x37]);
                }
                if ((*(char *)((int)param_1 + 0x16) != '\0') && ((char)param_1[10] != '\0'))
                goto LAB_0008327e;
              }
            }
            if (((char)param_1[5] != '\0') ||
               (((char)param_1[6] != '\0' && ((char)param_1[10] == '\0')))) goto LAB_000832ec;
            if ((*(char *)((int)param_1 + 0x2d) != '\0') || (*(char *)((int)param_1 + 0xae) != '\0')
               ) goto switchD_00083236_caseD_1;
            break;
          case 5:
            if (*(char *)((int)param_1 + 0x15) == '\0') {
              if ((char)param_1[10] == '\0') goto LAB_00083260;
            }
            else {
              if ((char)param_1[10] == '\0') {
LAB_00083260:
                uVar1 = 0;
                goto LAB_000831ca;
              }
LAB_000832ca:
              FUN_0008308c(param_1);
            }
            break;
          case 7:
            if (param_1[1] == 0) goto switchD_00083236_caseD_1;
            if (*(char *)((int)param_1 + 0x15) != '\0') goto LAB_000832ca;
            break;
          case 8:
            if ((char)param_1[0xf] == '\0') goto LAB_000832a4;
          }
        }
        else {
          if (iVar5 != 9) {
            *(undefined1 *)((int)param_1 + 0x92) = 1;
            FUN_000204c8(2,"EAPOL: SUPP_PAE entering state S_FORCE_AUTH",uVar3,1,piVar8,param_2);
          }
          param_1[0xc] = 9;
          FUN_00082f28(param_1);
          param_1[0x10] = 2;
        }
      }
      else {
        if ((iVar4 != 1) || (param_1[0x10] == 1)) goto code_r0x00083234;
        if (iVar5 != 10) {
          *(undefined1 *)((int)param_1 + 0x92) = 1;
          FUN_000204c8(2,"EAPOL: SUPP_PAE entering state S_FORCE_UNAUTH",uVar3,iVar5,piVar8,param_2)
          ;
        }
        param_1[0xc] = 10;
        FUN_00082f50(param_1);
        param_1[0x10] = 1;
        FUN_00082e96(param_1);
      }
    }
switchD_00083236_caseD_6:
    cVar2 = *(char *)((int)param_1 + 0x17);
    iVar4 = param_1[0x14];
    if ((cVar2 == '\0') && (cVar2 = '\0', (char)param_1[8] != '\0')) {
      if ((iVar4 == 1) || (iVar4 == 2)) goto LAB_00083192;
    }
    else {
      if (iVar4 != 1) {
        *(undefined1 *)((int)param_1 + 0x92) = 1;
        FUN_000204c8(2,"EAPOL: KEY_RX entering state NO_KEY_RECEIVE",cVar2,1,piVar8,param_2);
      }
      param_1[0x14] = 1;
LAB_00083192:
      if ((char)param_1[0x15] != '\0') {
        *(undefined1 *)((int)param_1 + 0x92) = 1;
        FUN_000204c8(2,"EAPOL: KEY_RX entering state KEY_RECEIVE");
        param_1[0x14] = 2;
        *(undefined1 *)(param_1 + 0x15) = 0;
      }
    }
    cVar2 = *(char *)((int)param_1 + 0x17);
    iVar4 = param_1[0x16];
    if ((cVar2 == '\0') && (cVar2 = *(char *)((int)param_1 + 0x29), cVar2 == '\0')) {
      switch(iVar4) {
      case 1:
      case 6:
      case 7:
      case 8:
        *(undefined1 *)((int)param_1 + 0x92) = 1;
        FUN_000204c8(2,"EAPOL: SUPP_BE entering state IDLE",0,iVar4 + -1,piVar8,param_2);
        *(undefined1 *)(param_1 + 0x27) = 1;
        param_1[0x16] = 2;
        *(undefined1 *)((int)param_1 + 0x2b) = 0;
        break;
      case 2:
        if (((char)param_1[5] == '\0') || (*(char *)((int)param_1 + 0x2b) == '\0')) {
          if ((*(char *)((int)param_1 + 0x15) != '\0') &&
             (cVar2 = *(char *)((int)param_1 + 0x2b), cVar2 != '\0')) goto LAB_0008358c;
          if (*(char *)((int)param_1 + 0x16) != '\0') {
            cVar2 = *(char *)((int)param_1 + 0x2b);
LAB_0008354a:
            if (cVar2 != '\0') {
              FUN_000830d8(param_1);
            }
          }
        }
        else {
LAB_00083530:
          *(undefined1 *)((int)param_1 + 0x92) = 1;
          FUN_000204c8(2,"EAPOL: SUPP_BE entering state FAIL");
          *(undefined1 *)((int)param_1 + 0x2a) = 1;
          param_1[0x16] = 6;
        }
        break;
      case 3:
        if ((*(char *)((int)param_1 + 0x5e) == '\0') ||
           (((char)param_1[0x17] != '\0' &&
            (FUN_000204c8(2,"EAPOL: SUPP_BE REQUEST: both eapResp and eapNoResp set?!",0,
                          (char)param_1[0x17],piVar8,param_2),
            *(char *)((int)param_1 + 0x5e) == '\0')))) {
          if ((char)param_1[0x17] == '\0') {
            if ((char)param_1[5] == '\0') {
LAB_00083548:
              cVar2 = *(char *)((int)param_1 + 0x16);
              goto LAB_0008354a;
            }
            goto LAB_00083530;
          }
          goto switchD_00083464_caseD_5;
        }
        *(undefined1 *)((int)param_1 + 0x92) = 1;
        FUN_000204c8(2,"EAPOL: SUPP_BE entering state RESPONSE");
        param_1[0x16] = 5;
        FUN_000204c8(2,"EAPOL: txSuppRsp");
        iVar4 = FUN_00085654(param_1[0x25]);
        if (iVar4 == 0) {
          FUN_000204c8(4,"EAPOL: txSuppRsp - EAP response data not available");
        }
        else {
          (**(code **)(param_1[0x37] + 0x20))
                    (*(undefined4 *)(param_1[0x37] + 0x18),0,*(undefined4 *)(iVar4 + 8),
                     *(undefined4 *)(iVar4 + 4));
          FUN_00020f40(iVar4);
          if ((char)param_1[0x27] == '\0') {
            param_1[0x1f] = param_1[0x1f] + 1;
          }
          else {
            param_1[0x1e] = param_1[0x1e] + 1;
          }
          param_1[0x1d] = param_1[0x1d] + 1;
          param_1[0x1a] = param_1[0x1a] + 1;
        }
        *(undefined1 *)((int)param_1 + 0x5e) = 0;
        break;
      case 4:
        cVar2 = *(char *)((int)param_1 + 0x15);
        if (cVar2 == '\0') {
          if ((char)param_1[5] != '\0') goto LAB_00083530;
          if (*param_1 != 0) goto LAB_00083548;
          *(undefined1 *)((int)param_1 + 0x92) = 1;
          FUN_000204c8(2,"EAPOL: SUPP_BE entering state TIMEOUT",0,0,piVar8,param_2);
          *(undefined1 *)((int)param_1 + 0x2d) = 1;
          param_1[0x16] = 7;
        }
        else {
LAB_0008358c:
          *(undefined1 *)((int)param_1 + 0x92) = 1;
          FUN_000204c8(2,"EAPOL: SUPP_BE entering state REQUEST",0,cVar2,piVar8,param_2);
          param_1[0x16] = 3;
          *(undefined1 *)((int)param_1 + 0x5d) = 1;
          *param_1 = 0;
          FUN_000204c8(2,"EAPOL: getSuppRsp");
        }
        break;
      case 5:
switchD_00083464_caseD_5:
        *(undefined1 *)((int)param_1 + 0x92) = 1;
        FUN_000204c8(2,"EAPOL: SUPP_BE entering state RECEIVE");
        param_1[0x16] = 4;
        *param_1 = param_1[0x18];
        FUN_00082fbc(param_1);
        *(undefined1 *)((int)param_1 + 0x15) = 0;
        *(undefined1 *)(param_1 + 0x17) = 0;
        *(undefined1 *)(param_1 + 0x27) = 0;
      }
    }
    else {
      if (iVar4 != 1) {
        *(undefined1 *)((int)param_1 + 0x92) = 1;
        FUN_000204c8(2,"EAPOL: SUPP_BE entering state INITIALIZE",cVar2,1,piVar8,param_2);
      }
      param_1[0x16] = 1;
      free((void *)param_1[0x28]);
      param_1[0x28] = 0;
      FUN_00020f40(param_1[0x2a]);
      param_1[0x2a] = 0;
      FUN_000842f0(param_1[0x25]);
      *(undefined1 *)((int)param_1 + 0x29) = 0;
      *param_1 = 0;
    }
    iVar4 = FUN_00084a24(param_1[0x25]);
    if (iVar4 == 0) {
      if (*(char *)((int)param_1 + 0x92) == '\0') goto LAB_000835f2;
    }
    else {
      *(undefined1 *)((int)param_1 + 0x92) = 1;
    }
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  FUN_000257a0(&LAB_00083664_1,0,param_1);
  FUN_000256e6(0,0,&LAB_00083664_1,0,param_1);
LAB_000835f2:
  if ((*(int *)(param_1[0x37] + 8) == 0) || (param_1[0x38] == 0)) {
    return;
  }
  uVar1 = 1;
  if (param_1[0x38] != 1) {
    iVar7 = FUN_00085724(param_1[0x25]);
    if (iVar7 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 2;
    }
  }
  param_1[0x38] = 0;
                    /* WARNING: Could not recover jumptable at 0x0008362c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1[0x37] + 8))(param_1,uVar1,*(undefined4 *)(param_1[0x37] + 0xc));
  return;
}
