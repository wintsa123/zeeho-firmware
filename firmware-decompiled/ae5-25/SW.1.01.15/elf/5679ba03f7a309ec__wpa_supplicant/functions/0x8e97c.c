// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_0008e468、FUN_000977d8、FUN_0008e5b8、d，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AU…"，并访问全局量 LAB_0008eb72，按多分支选择处理路径。
// 名称：FUN_0008e97c
// 地址：0x8e97c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008e97c(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  code *pcVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  int local_30;
  undefined2 local_2c;

  iVar13 = param_1[0x45];
  local_30 = param_1[0x36];
  iVar14 = 99;
  local_2c = (undefined2)param_1[0x37];
  do {
    iVar4 = param_1[9];
    iVar2 = param_1[7];
    iVar5 = param_1[0x1a];
    iVar6 = param_1[0x21];
    iVar7 = param_1[0x24];
    iVar8 = param_1[0x25];
    iVar9 = param_1[0x27];
    if ((((iVar2 == 2) && (param_1[0xb] != 2)) || ((char)param_1[6] != '\0')) ||
       (iVar10 = param_1[0x39], *(char *)(iVar10 + 8) == '\0')) {
      if (iVar4 != 0) {
        *(undefined1 *)((int)param_1 + 0x111) = 1;
        FUN_000204c8(2,
                     "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AUTH_PAE entering state INITIALIZE"
                     ,(char)param_1[0x36],*(undefined1 *)((int)param_1 + 0xd9),
                     *(undefined1 *)((int)param_1 + 0xda),*(undefined1 *)((int)param_1 + 0xdb),
                     (char)param_1[0x37],*(undefined1 *)((int)param_1 + 0xdd));
      }
      param_1[9] = 0;
      param_1[0xb] = 2;
      *(undefined1 *)((int)param_1 + 0x1a) = 0;
    }
    else if (iVar2 == 3) {
      if (param_1[0xb] == 3) {
switchD_0008eaa2_switchD:
        switch(iVar4) {
        case 1:
switchD_0008eaa2_caseD_1:
          FUN_0008e468(param_1);
          break;
        case 2:
          if (((char)param_1[10] != '\0') || ((uint)param_1[0xe] < (uint)param_1[0xc]))
          goto switchD_0008eaa2_caseD_0;
          if ((*(char *)(iVar10 + 0x1c) == '\0') && (*(short *)(iVar10 + 0x1e) == 0)) break;
          *(undefined1 *)((int)param_1 + 0x111) = 1;
          FUN_000204c8(2,
                       "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AUTH_PAE entering state AUTHENTICATING"
                       ,(char)param_1[0x36],*(undefined1 *)((int)param_1 + 0xd9),
                       *(undefined1 *)((int)param_1 + 0xda),*(undefined1 *)((int)param_1 + 0xdb),
                       (char)param_1[0x37],*(undefined1 *)((int)param_1 + 0xdd));
          *(undefined2 *)(param_1 + 5) = 1;
          param_1[9] = 3;
          *(undefined1 *)((int)param_1 + 0x29) = 0;
          *(undefined1 *)((int)param_1 + 0xd) = 0;
          *(undefined1 *)((int)param_1 + 0x16) = 0;
LAB_0008eb72:
          *(undefined1 *)((int)param_1 + 0x1a) = 0;
          *(undefined1 *)((int)param_1 + 0x19) = 0;
          break;
        case 3:
          if ((*(char *)((int)param_1 + 0x16) == '\0') || ((char)param_1[8] == '\0')) {
            if (*(char *)((int)param_1 + 0xd) == '\0') {
              if ((*(char *)((int)param_1 + 0x19) == '\0') || ((char)param_1[8] != '\0')) {
                if ((short)param_1[10] == 0) {
                  if (*(char *)((int)param_1 + 0x15) == '\0') break;
LAB_0008ed64:
                  param_1[0x13] = param_1[0x13] + 1;
                }
                else if (*(char *)((int)param_1 + 0x15) != '\0') goto LAB_0008ed64;
                if (*(char *)((int)param_1 + 0x29) != '\0') {
                  param_1[0x15] = param_1[0x15] + 1;
                }
                if ((char)param_1[10] != '\0') {
                  param_1[0x16] = param_1[0x16] + 1;
                }
                *(undefined1 *)((int)param_1 + 0x111) = 1;
                FUN_000204c8(2,
                             "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AUTH_PAE entering state ABORTING"
                             ,(char)param_1[0x36],*(undefined1 *)((int)param_1 + 0xd9),
                             *(undefined1 *)((int)param_1 + 0xda),
                             *(undefined1 *)((int)param_1 + 0xdb),(char)param_1[0x37],
                             *(undefined1 *)((int)param_1 + 0xdd));
                *(undefined1 *)(param_1 + 3) = 1;
                param_1[9] = 5;
                goto LAB_0008eb72;
              }
            }
            else {
              param_1[0x14] = param_1[0x14] + 1;
            }
            *(undefined1 *)((int)param_1 + 0x111) = 1;
            FUN_000204c8(2,"IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AUTH_PAE entering state HELD"
                         ,(char)param_1[0x36],*(undefined1 *)((int)param_1 + 0xd9),
                         *(undefined1 *)((int)param_1 + 0xda),*(undefined1 *)((int)param_1 + 0xdb),
                         (char)param_1[0x37],*(undefined1 *)((int)param_1 + 0xdd));
            param_1[4] = 2;
            param_1[9] = 6;
            (**(code **)(param_1[0x45] + 0x3c))
                      (*(undefined4 *)(param_1[0x45] + 0x20),param_1[0x46],0);
            iVar2 = param_1[0x3f];
            *(undefined1 *)(param_1 + 10) = 0;
            param_1[1] = param_1[0xd];
            iVar10 = param_1[0x45];
            uVar3 = FUN_000977d8(0);
            FUN_0008e5b8(iVar10,param_1 + 0x36,2,"authentication failed - EAP type: %d (%s)",
                         (char)iVar2,uVar3);
            cVar1 = *(char *)((int)param_1 + 0xfd);
            if ((char)param_1[0x3f] != cVar1) {
              iVar2 = param_1[0x45];
              uVar3 = FUN_000977d8(0,cVar1);
              FUN_0008e5b8(iVar2,param_1 + 0x36,1,"Supplicant used different EAP type: %d (%s)",
                           cVar1,uVar3);
            }
            iVar10 = param_1[0x47];
            iVar2 = param_1[0x45];
            uVar11 = param_1[0x38];
            uVar3 = 0;
            pcVar12 = *(code **)(iVar2 + 0x2c);
          }
          else {
            param_1[0x12] = param_1[0x12] + 1;
            *(undefined1 *)((int)param_1 + 0x111) = 1;
            FUN_000204c8(2,
                         "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AUTH_PAE entering state AUTHENTICATED"
                         ,(char)param_1[0x36],*(undefined1 *)((int)param_1 + 0xd9),
                         *(undefined1 *)((int)param_1 + 0xda),*(undefined1 *)((int)param_1 + 0xdb),
                         (char)param_1[0x37],*(undefined1 *)((int)param_1 + 0xdd));
            param_1[9] = 4;
            pcVar12 = *(code **)(param_1[0x45] + 0x3c);
            param_1[4] = 1;
            (*pcVar12)(*(undefined4 *)(param_1[0x45] + 0x20),param_1[0x46],1);
            param_1[0xc] = 0;
            if (param_1[0x38] << 0x1f < 0) {
              pcVar15 = " (pre-authentication)";
            }
            else if ((param_1[0x38] & 8U) == 0) {
              pcVar15 = "";
            }
            else {
              pcVar15 = " (PMKSA cache)";
            }
            iVar2 = param_1[0x3f];
            iVar10 = param_1[0x45];
            uVar3 = FUN_000977d8(0,(char)iVar2);
            FUN_0008e5b8(iVar10,param_1 + 0x36,1,"authenticated - EAP type: %d (%s)%s",(char)iVar2,
                         uVar3,pcVar15);
            iVar10 = param_1[0x47];
            iVar2 = param_1[0x45];
            uVar11 = param_1[0x38];
            uVar3 = 1;
            pcVar12 = *(code **)(iVar2 + 0x2c);
          }
          (*pcVar12)(*(undefined4 *)(iVar2 + 0x20),param_1[0x46],uVar3,uVar11 & 1,iVar10);
          break;
        case 4:
          if ((*(char *)((int)param_1 + 0x29) != '\0') || (*(char *)((int)param_1 + 0x21) != '\0'))
          goto switchD_0008eaa2_caseD_1;
          if ((char)param_1[10] == '\0') {
            uVar11 = (uint)*(byte *)(param_1 + 8);
            goto LAB_0008eb94;
          }
        case 0:
switchD_0008eaa2_caseD_0:
          FUN_0008e3d4(param_1);
          break;
        case 5:
          uVar11 = (uint)*(byte *)(param_1 + 3);
          if ((char)param_1[10] == '\0') goto LAB_0008eb06;
LAB_0008eb94:
          if (uVar11 == 0) goto switchD_0008eaa2_caseD_0;
          break;
        case 6:
          uVar11 = param_1[1];
LAB_0008eb06:
          if (uVar11 == 0) goto switchD_0008eaa2_caseD_1;
          break;
        case 7:
          if (*(char *)((int)param_1 + 0x29) != '\0') {
            uVar3 = 0;
            goto LAB_0008ea82;
          }
          break;
        case 8:
          if (*(char *)((int)param_1 + 0x29) != '\0') {
            uVar3 = 0;
            goto LAB_0008ea94;
          }
          break;
        case 9:
          if (*(char *)(iVar10 + 0x10) == '\0') {
            param_1[0xf] = param_1[0xf] + 1;
            *(undefined1 *)((int)param_1 + 0x111) = 1;
            FUN_000204c8(2,
                         "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AUTH_PAE entering state CONNECTING"
                         ,(char)param_1[0x36],*(undefined1 *)((int)param_1 + 0xd9),
                         *(undefined1 *)((int)param_1 + 0xda),*(undefined1 *)((int)param_1 + 0xdb),
                         (char)param_1[0x37],*(undefined1 *)((int)param_1 + 0xdd));
            param_1[9] = 2;
            *(undefined1 *)((int)param_1 + 0x21) = 0;
            param_1[0xc] = param_1[0xc] + 1;
          }
        }
      }
      else {
        uVar3 = 1;
LAB_0008ea82:
        FUN_0008e680(param_1,uVar3);
      }
    }
    else {
      if ((iVar2 != 1) || (uVar3 = 1, param_1[0xb] == 1)) goto switchD_0008eaa2_switchD;
LAB_0008ea94:
      FUN_0008e6ec(param_1,uVar3);
    }
    if (((char)param_1[0x44] != '\0') || (iVar2 = FUN_0008e328(iVar13,&local_30), iVar2 != 0)) {
      if ((param_1[7] == 2) && (((char)param_1[6] == '\0' && ((char)param_1[3] == '\0')))) {
        switch(param_1[0x1a]) {
        case 0:
        case 7:
          if (*(char *)((int)param_1 + 0x17) == '\0') {
            if (*(char *)(param_1[0x39] + 0x1c) != '\0') goto LAB_0008eed2;
            if (*(char *)(param_1[0x39] + 0x20) != '\0') goto LAB_0008ef4a;
          }
          else {
            FUN_0008e51c(param_1);
          }
          break;
        case 1:
          if (*(char *)(param_1[0x39] + 0x1d) != '\0') {
            *(undefined1 *)((int)param_1 + 0x111) = 1;
            FUN_000204c8(2,
                         "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE_AUTH entering state IGNORE",
                         (char)param_1[0x36],*(undefined1 *)((int)param_1 + 0xd9),
                         *(undefined1 *)((int)param_1 + 0xda),*(undefined1 *)((int)param_1 + 0xdb),
                         (char)param_1[0x37],*(undefined1 *)((int)param_1 + 0xdd));
            param_1[0x1a] = 7;
            *(undefined1 *)(param_1[0x39] + 0x1d) = 0;
          }
          iVar2 = param_1[0x39];
          if (*(char *)(iVar2 + 0x1c) == '\0') {
            if (*param_1 == 0) {
LAB_0008ef4a:
              FUN_0008e574(param_1);
            }
            else {
              if (*(char *)(iVar2 + 0x1f) != '\0') {
                param_1[0x20] = param_1[0x20] + 1;
                goto LAB_0008eeee;
              }
              if (*(char *)(iVar2 + 0x1e) != '\0') {
                param_1[0x1f] = param_1[0x1f] + 1;
                goto LAB_0008ef04;
              }
            }
          }
          else {
            param_1[0x1d] = param_1[0x1d] + 1;
LAB_0008eed2:
            FUN_0008e8c4(param_1);
          }
          break;
        case 2:
        case 3:
        case 4:
        case 6:
          FUN_0008e4d8(param_1);
          break;
        case 5:
          iVar2 = param_1[0x39];
          if ((*(char *)(iVar2 + 0x1f) == '\0') || ((char)param_1[5] == '\0')) {
            if ((*(char *)(iVar2 + 0x1c) != '\0') && ((char)param_1[5] != '\0')) goto LAB_0008eed2;
            if ((*(char *)(iVar2 + 0x1e) != '\0') && ((char)param_1[5] != '\0')) {
LAB_0008ef04:
              FUN_0008e878(param_1);
            }
          }
          else {
LAB_0008eeee:
            FUN_0008e830(param_1);
          }
        }
      }
      else {
        if (param_1[0x1a] != 6) {
          *(undefined1 *)((int)param_1 + 0x111) = 1;
          FUN_000204c8(2,
                       "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE_AUTH entering state INITIALIZE"
                       ,(char)param_1[0x36],*(undefined1 *)((int)param_1 + 0xd9),
                       *(undefined1 *)((int)param_1 + 0xda),*(undefined1 *)((int)param_1 + 0xdb),
                       (char)param_1[0x37],*(undefined1 *)((int)param_1 + 0xdd));
        }
        param_1[0x1a] = 6;
        (**(code **)(param_1[0x45] + 0x40))(*(undefined4 *)(param_1[0x45] + 0x20),param_1[0x46]);
        *(undefined1 *)(param_1[0x39] + 0x1d) = 0;
        *(undefined1 *)(param_1 + 3) = 0;
      }
    }
    if (((char)param_1[0x44] != '\0') || (iVar2 = FUN_0008e328(iVar13,&local_30), iVar2 != 0)) {
      iVar2 = param_1[0x21];
      if ((param_1[7] == 2) &&
         ((((char)param_1[6] == '\0' && (param_1[4] != 2)) && ((char)param_1[0x23] != '\0')))) {
        if (iVar2 == 0) {
          if (param_1[2] == 0) {
            *(undefined1 *)((int)param_1 + 0x111) = 1;
            FUN_000204c8(2,
                         "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x REAUTH_TIMER entering state REAUTHENTICATE"
                         ,(char)param_1[0x36],*(undefined1 *)((int)param_1 + 0xd9),
                         *(undefined1 *)((int)param_1 + 0xda),*(undefined1 *)((int)param_1 + 0xdb),
                         (char)param_1[0x37],*(undefined1 *)((int)param_1 + 0xdd));
            param_1[0x21] = 1;
            pcVar12 = *(code **)(param_1[0x45] + 0x48);
            *(undefined1 *)((int)param_1 + 0x21) = 1;
            (*pcVar12)(*(undefined4 *)(param_1[0x45] + 0x20),param_1[0x46],1);
          }
        }
        else if (iVar2 == 1) {
          *(undefined1 *)((int)param_1 + 0x111) = 1;
          FUN_000204c8(2,
                       "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x REAUTH_TIMER entering state INITIALIZE"
                       ,(char)param_1[0x36],*(undefined1 *)((int)param_1 + 0xd9),
                       *(undefined1 *)((int)param_1 + 0xda),*(undefined1 *)((int)param_1 + 0xdb),
                       (char)param_1[0x37],*(undefined1 *)((int)param_1 + 0xdd));
          param_1[0x21] = 0;
          goto LAB_0008ee44;
        }
      }
      else {
        if (iVar2 != 0) {
          *(undefined1 *)((int)param_1 + 0x111) = 1;
          FUN_000204c8(2,
                       "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x REAUTH_TIMER entering state INITIALIZE"
                       ,(char)param_1[0x36],*(undefined1 *)((int)param_1 + 0xd9),
                       *(undefined1 *)((int)param_1 + 0xda),*(undefined1 *)((int)param_1 + 0xdb),
                       (char)param_1[0x37],*(undefined1 *)((int)param_1 + 0xdd));
        }
        param_1[0x21] = 0;
LAB_0008ee44:
        param_1[2] = param_1[0x22];
      }
    }
    if (((char)param_1[0x44] != '\0') || (iVar2 = FUN_0008e328(iVar13,&local_30), iVar2 != 0)) {
      if ((char)param_1[6] == '\0') {
        if (param_1[0x27] == 0) {
          if ((*(char *)(param_1[0x39] + 8) != '\0') && ((char)param_1[0x2a] != '\0')) {
            uVar3 = 0;
            goto LAB_0008ef8a;
          }
        }
        else if (param_1[0x27] == 1) {
          if (param_1[0x29] != param_1[0x28]) {
            FUN_0008e382(param_1);
          }
          if ((*(char *)(param_1[0x39] + 8) == '\0') || ((char)param_1[0x2a] == '\0')) {
            *(undefined1 *)((int)param_1 + 0x111) = 1;
            FUN_000204c8(2,
                         "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x CTRL_DIR entering state FORCE_BOTH"
                         ,(char)param_1[0x36],*(undefined1 *)((int)param_1 + 0xd9),
                         *(undefined1 *)((int)param_1 + 0xda),*(undefined1 *)((int)param_1 + 0xdb),
                         (char)param_1[0x37],*(undefined1 *)((int)param_1 + 0xdd));
            param_1[0x27] = 0;
            param_1[0x29] = 0;
          }
        }
      }
      else {
        uVar3 = 1;
LAB_0008ef8a:
        FUN_0008e382(param_1,uVar3);
      }
    }
    if ((((param_1[9] == iVar4) && (param_1[0x1a] == iVar5)) && (param_1[0x21] == iVar6)) &&
       (((param_1[0x24] == iVar7 && (param_1[0x25] == iVar8)) && (param_1[0x27] == iVar9)))) {
      iVar2 = FUN_0008e328(iVar13,&local_30);
      if ((iVar2 == 0) || (param_1[0x43] == 0)) {
LAB_0008f144:
        iVar13 = FUN_0008e328(iVar13,&local_30);
        if (iVar13 == 0) {
          return;
        }
        (**(code **)(param_1[0x45] + 0x48))(*(undefined4 *)(param_1[0x45] + 0x20),param_1[0x46],0);
        return;
      }
      iVar2 = FUN_00096bac();
      if (iVar2 == 0) {
        iVar14 = param_1[0x39];
        if (*(char *)(iVar14 + 0x54) != '\0') {
          *(undefined1 *)(iVar14 + 0x54) = 0;
          iVar14 = *(int *)(iVar14 + 0x58);
          if (iVar14 == 0) {
            FUN_000204c8(2,"EAPOL: aaaEapResp set, but no aaaEapRespData available");
            return;
          }
          (**(code **)(param_1[0x45] + 0x28))
                    (*(undefined4 *)(param_1[0x45] + 0x20),param_1[0x46],*(undefined4 *)(iVar14 + 8)
                     ,*(undefined4 *)(iVar14 + 4));
        }
        goto LAB_0008f144;
      }
    }
    if (iVar14 == 0) {
      FUN_0008e960(param_1);
      return;
    }
    iVar14 = iVar14 + -1;
  } while( true );
}
