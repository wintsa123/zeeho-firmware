// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 mDNSPlatformValidRecordForInterface、GetRRDisplayString_rdb、InterfaceNameForID、LogMsgWithLevel、FUN_001598f4，使用字符串 "SendDelayedUnicastResponse: Not sending %s, o…"，并访问全局量 LAB_0015ac70，根据条件分支处理。
// 名称：FUN_0015a978
// 地址：0x15a978
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0015a978(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int local_30;
  int *local_2c [2];

  piVar7 = *(int **)(param_1 + 0x1fd4);
  local_2c[0] = &local_30;
  local_30 = 0;
  if (piVar7 != (int *)0x0) {
    iVar5 = piVar7[0x50a];
    while ((param_3 != iVar5 && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0))) {
      iVar5 = piVar7[0x50a];
    }
  }
  for (piVar6 = *(int **)(param_1 + 0x1fc0); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
    while (((piVar6[0x22] != -1 && (piVar6[0x25] != -1)) &&
           ((piVar6[0x26] != 0xffffffff ||
            (((piVar6[0x27] != 0xffffffff || (piVar6[0x28] != 0xffffffff)) ||
             (piVar6[0x29] != 0xffffffff))))))) {
      if (*(char *)((int)piVar6 + 0x82) != '\0' && piVar6[0x22] == param_3) {
        if (*param_2 == 4) {
          if (piVar6[0x25] == param_2[1]) goto LAB_0015ac70;
        }
        else if (((*param_2 == 6) && (piVar6[0x26] == param_2[1])) &&
                ((piVar6[0x27] == param_2[2] &&
                 ((piVar6[0x28] == param_2[3] && (piVar6[0x29] == param_2[4])))))) {
LAB_0015ac70:
          piVar6[0x22] = 0;
          *(undefined1 *)((int)piVar6 + 0x82) = 0;
          piVar6[0x25] = 0;
          piVar6[0x26] = 0;
          piVar6[0x27] = 0;
          piVar6[0x28] = 0;
          piVar6[0x29] = 0;
          if ((piVar7 == (int *)0x0) ||
             (iVar5 = mDNSPlatformValidRecordForInterface(piVar6,piVar7), iVar5 != 0)) {
            if (piVar6[0x2a] == 0) {
              if (piVar6 + 0x2a != local_2c[0]) {
                piVar6[0x2b] = -1;
                *local_2c[0] = (int)piVar6;
                local_2c[0] = piVar6 + 0x2a;
              }
            }
          }
          else if (mDNS_LoggingEnabled != 0) {
            uVar2 = GetRRDisplayString_rdb(piVar6 + 1,piVar6[9] + 4,param_1 + 0x37);
            uVar3 = InterfaceNameForID(param_1,param_3);
            LogMsgWithLevel(3,"SendDelayedUnicastResponse: Not sending %s, on %s",uVar2,uVar3);
          }
        }
      }
      piVar6 = (int *)*piVar6;
      if (piVar6 == (int *)0x0) goto LAB_0015aa38;
    }
    *(undefined1 *)((int)piVar6 + 0x82) = 0;
  }
LAB_0015aa38:
  FUN_001598f4(param_1,local_30,local_2c,param_3);
  do {
    iVar5 = param_1 + 0x5970;
    do {
      if (local_30 == 0) {
        return;
      }
      iVar10 = param_1 + 0x5964;
      InitializeDNSMessage(iVar10,0,0x84);
      iVar9 = iVar5;
      if (local_30 != 0) {
        if (*(int *)(local_30 + 0xac) != 0) {
          psVar8 = (short *)(param_1 + 0x596a);
          do {
            iVar1 = local_30;
            if ((*(byte *)(local_30 + 4) & 0x32) != 0) {
              *(ushort *)(local_30 + 8) = *(ushort *)(local_30 + 8) | 0x8000;
            }
            if (*psVar8 == 0) {
              iVar4 = 0x22ec;
              if (*(int *)(param_1 + 0x596c) != 0) {
                iVar4 = 0x5a0;
              }
            }
            else {
              iVar4 = 0x5a0;
            }
            iVar4 = PutResourceRecordTTLWithLimit
                              (iVar10,iVar9,psVar8,local_30 + 4,*(undefined4 *)(local_30 + 0xc),
                               iVar4 + iVar5);
            *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) & 0x7fff;
            if (iVar4 == 0) {
              if (*psVar8 != 0) {
                if ((local_30 == 0) || (*(int *)(local_30 + 0xac) != 0)) goto LAB_0015abd8;
                goto LAB_0015ab32;
              }
            }
            else {
              iVar9 = iVar4;
            }
            local_30 = *(int *)(iVar1 + 0xa8);
            *(undefined4 *)(iVar1 + 0xa8) = 0;
            *(undefined4 *)(iVar1 + 0xac) = 0;
            *(undefined4 *)(iVar1 + 0xb0) = 0;
            *(undefined1 *)(iVar1 + 0x7f) = 1;
            if (local_30 == 0) goto LAB_0015abd0;
          } while (*(int *)(local_30 + 0xac) != 0);
        }
LAB_0015ab32:
        do {
          iVar1 = local_30;
          if ((*(byte *)(local_30 + 4) & 0x32) != 0) {
            *(ushort *)(local_30 + 8) = *(ushort *)(local_30 + 8) | 0x8000;
          }
          if (*(short *)(param_1 + 0x596a) == 0) {
            iVar4 = 0x22ec;
            if (*(int *)(param_1 + 0x596c) != 0) {
              iVar4 = 0x5a0;
            }
          }
          else {
            iVar4 = 0x5a0;
          }
          iVar4 = PutResourceRecordTTLWithLimit
                            (iVar10,iVar9,param_1 + 0x596e,local_30 + 4,
                             *(undefined4 *)(local_30 + 0xc),iVar4 + iVar5);
          *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) & 0x7fff;
          if ((iVar4 == 0) || (iVar9 = iVar4, *(short *)(param_1 + 0x596a) == 0)) {
            iVar4 = iVar9;
            if ((*(byte *)(iVar1 + 4) & 0x32) != 0) {
              *(undefined4 *)(iVar1 + 0x88) = 0xffffffff;
            }
          }
          else {
            *(undefined1 *)(iVar1 + 0x7f) = 1;
          }
          local_30 = *(int *)(iVar1 + 0xa8);
          *(undefined4 *)(iVar1 + 0xa8) = 0;
          *(undefined4 *)(iVar1 + 0xac) = 0;
          *(undefined4 *)(iVar1 + 0xb0) = 0;
          iVar9 = iVar4;
        } while ((local_30 != 0) && (*(int *)(local_30 + 0xac) == 0));
      }
LAB_0015abd0:
    } while (*(short *)(param_1 + 0x596a) == 0);
LAB_0015abd8:
    mDNSSendDNSMessage(param_1,iVar10,iVar9,param_3,0,param_2,0xe914,0,0);
  } while( true );
}
