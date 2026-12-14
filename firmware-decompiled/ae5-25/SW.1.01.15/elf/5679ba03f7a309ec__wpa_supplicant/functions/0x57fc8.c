// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846、callback、FUN_00054886、FUN_00053b46、FUN_00060990，使用字符串 "Action frame TX callback (state=%d freq=%u ds…"，并访问全局量 DAT_0010f6bc，按多分支选择处理路径。
// 名称：FUN_00057fc8
// 地址：0x57fc8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00057fc8(int *param_1,undefined4 param_2,byte *param_3,byte *param_4,byte *param_5,
                 int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  undefined4 uVar4;
  char *pcVar5;
  undefined *puVar6;
  byte *pbVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  bool bVar27;
  undefined8 uVar28;
  undefined4 local_2c [2];

  uVar9 = (uint)*param_3;
  uVar10 = (uint)param_3[1];
  uVar25 = (uint)param_5[1];
  uVar26 = (uint)param_5[2];
  uVar11 = (uint)param_3[2];
  uVar22 = (uint)param_5[3];
  uVar12 = (uint)param_3[3];
  uVar23 = (uint)param_5[4];
  uVar13 = (uint)param_3[4];
  uVar14 = (uint)param_3[5];
  uVar15 = (uint)*param_4;
  uVar16 = (uint)param_4[1];
  uVar17 = (uint)param_4[2];
  uVar18 = (uint)param_4[3];
  uVar19 = (uint)param_4[4];
  uVar1 = (uint)param_4[5];
  uVar20 = (uint)*param_5;
  uVar24 = (uint)param_5[5];
  if ((uint)param_1[1] < 0xd) {
    puVar6 = *(undefined **)(&DAT_0010f6bc + param_1[1] * 4);
  }
  else {
    puVar6 = &DAT_000f6aa1;
  }
  iVar3 = param_6;
  FUN_00054846(param_1,
               "Action frame TX callback (state=%d freq=%u dst=%02x:%02x:%02x:%02x:%02x:%02x src=%02x:%02x:%02x:%02x:%02x:%02x bssid=%02x:%02x:%02x:%02x:%02x:%02x result=%d p2p_state=%s)"
               ,param_1[0x123],param_2,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,uVar15,uVar16,uVar17
               ,uVar18,uVar19,uVar1,uVar20,uVar25,uVar26,uVar22,uVar23,uVar24,param_6,puVar6);
  iVar21 = param_1[0x123];
  param_1[0x123] = 0;
  bVar27 = param_6 == 0;
  switch(iVar21) {
  case 0:
    if ((int)((uint)*(byte *)((int)param_1 + 0x53e) << 0x1f) < 0) {
      *(byte *)((int)param_1 + 0x53e) = *(byte *)((int)param_1 + 0x53e) & 0xfe;
      (**(code **)(*param_1 + 0x8c0))(*(undefined4 *)(*param_1 + 0x8ac));
    }
    break;
  case 1:
    iVar21 = param_1[7];
    FUN_00054846(param_1,"GO Negotiation Request TX callback: success=%d",bVar27,0,uVar9,uVar10,
                 uVar11,uVar12,uVar13,uVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar1,uVar20,uVar25,
                 uVar26,uVar22,uVar23,uVar24,iVar3,puVar6);
    if (iVar21 != 0) {
      if (param_6 == 0) {
        if (*(int *)(iVar21 + 0x608) << 0x18 < 0) {
          FUN_00054886(param_1,0);
          return;
        }
      }
      else {
        if (*(int *)(iVar21 + 0x1c8) != 0) {
          *(int *)(iVar21 + 0x1c8) = *(int *)(iVar21 + 0x1c8) + -1;
        }
        if (((int)((uint)*(byte *)(iVar21 + 0xfa) << 0x1e) < 0) &&
           (iVar2 = FUN_00053b46(iVar21 + 0x1ba), iVar2 == 0)) {
          FUN_00054846(param_1,
                       "Peer %02x:%02x:%02x:%02x:%02x:%02x did not acknowledge request - try to use device discoverability through its GO"
                       ,*(undefined1 *)(iVar21 + 0x20),*(undefined1 *)(iVar21 + 0x21),
                       *(undefined1 *)(iVar21 + 0x22),*(undefined1 *)(iVar21 + 0x23),
                       *(undefined1 *)(iVar21 + 0x24),*(undefined1 *)(iVar21 + 0x25),uVar13,uVar14,
                       uVar15,uVar16,uVar17,uVar18,uVar19,uVar1,uVar20,uVar25,uVar26,uVar22,uVar23,
                       uVar24,iVar3,puVar6);
          (**(code **)(*param_1 + 0x8c0))(*(undefined4 *)(*param_1 + 0x8ac));
          FUN_00060990(param_1,iVar21);
          return;
        }
      }
      FUN_00054886(param_1,2);
      if (param_6 != 0) {
        if ((param_1[7] == 0) || (-1 < *(int *)(param_1[7] + 0x608) << 0x17)) {
          iVar3 = 100000;
        }
        else {
          iVar3 = FUN_000250fc(local_2c,4);
          if (iVar3 < 0) {
            local_2c[0] = 0;
          }
          FUN_000ebfbc(local_2c[0],100000);
          iVar3 = extraout_r1 + 100000;
        }
        goto LAB_000583b4;
      }
LAB_000581b2:
      iVar3 = 500000;
LAB_000583b4:
      FUN_000548e4(param_1,0,iVar3);
      return;
    }
    pcVar5 = "No pending GO Negotiation";
    goto LAB_000580dc;
  case 2:
    FUN_00054846(param_1,"GO Negotiation Response TX callback: success=%d",bVar27,0,uVar9,uVar10,
                 uVar11,uVar12,uVar13,uVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar1,uVar20,uVar25,
                 uVar26,uVar22,uVar23,uVar24,iVar3,puVar6);
    if ((param_1[7] != 0) || (param_1[1] != 9)) {
      FUN_00054886(param_1,2);
      goto LAB_000581b2;
    }
    pcVar5 = "Ignore TX callback event - GO Negotiation is not running anymore";
LAB_000580dc:
    FUN_00054846(param_1,pcVar5);
    break;
  case 3:
    FUN_00054846(param_1,"GO Negotiation Response (failure) TX callback: success=%d",bVar27,0,uVar9,
                 uVar10,uVar11,uVar12,uVar13,uVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar1,uVar20,
                 uVar25,uVar26,uVar22,uVar23,uVar24,iVar3,puVar6);
    if ((param_1[7] == 0) || (iVar3 = *(int *)(param_1[7] + 0x60c), iVar3 == 0)) {
      if ((param_6 == 0) &&
         ((iVar3 = FUN_00053cd6(param_1,param_3), iVar3 != 0 && (*(int *)(iVar3 + 0x60c) == 1)))) {
        *(uint *)(iVar3 + 0x608) = *(uint *)(iVar3 + 0x608) | 0x100;
      }
      if (param_1[1] != 1) {
        bVar27 = param_1[1] == 8;
        goto LAB_000581f8;
      }
      goto LAB_000581fc;
    }
    goto LAB_000581c8;
  case 4:
    FUN_00054846(param_1,"GO Negotiation Confirm TX callback: result=%d",param_6,0,uVar9,uVar10,
                 uVar11,uVar12,uVar13,uVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar1,uVar20,uVar25,
                 uVar26,uVar22,uVar23,uVar24,iVar3,puVar6);
    if (param_6 != 2) {
      iVar21 = param_1[7];
      if (param_6 == 1) {
        if (((iVar21 != 0) && (*(int *)(iVar21 + 0x62c) != 0)) && (*(byte *)(iVar21 + 0x626) < 2)) {
          FUN_00054846(param_1,"GO Negotiation Confirm retry %d",*(byte *)(iVar21 + 0x626),
                       *(int *)(iVar21 + 0x62c),uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,uVar15,
                       uVar16,uVar17,uVar18,uVar19,uVar1,uVar20,uVar25,uVar26,uVar22,uVar23,uVar24,
                       iVar3,puVar6);
          iVar3 = *(int *)(iVar21 + 0x62c);
          param_1[0x123] = 4;
          iVar3 = FUN_00057b48(param_1,*(undefined4 *)(iVar21 + 0x628),iVar21 + 0x20,
                               *param_1 + 0x84c,iVar21 + 0x20,*(undefined4 *)(iVar3 + 8),
                               *(undefined4 *)(iVar3 + 4),0);
          if (-1 < iVar3) {
            *(char *)(iVar21 + 0x626) = *(char *)(iVar21 + 0x626) + '\x01';
            return;
          }
          FUN_00054846(param_1,"Failed to re-send Action frame");
        }
        FUN_00054846(param_1,
                     "Assume GO Negotiation Confirm TX was actually received by the peer even though Ack was not reported"
                    );
      }
      (**(code **)(*param_1 + 0x8c0))(*(undefined4 *)(*param_1 + 0x8ac));
      if (iVar21 == 0) {
        return;
      }
      FUN_00055e5a(param_1,iVar21);
      return;
    }
    (**(code **)(*param_1 + 0x8c0))(*(undefined4 *)(*param_1 + 0x8ac));
    iVar3 = -1;
LAB_000581c8:
    FUN_00054a78(param_1,iVar3);
    break;
  case 5:
    FUN_00054846(param_1,"Service Discovery Query TX callback: success=%d",bVar27,0,uVar9,uVar10,
                 uVar11,uVar12,uVar13,uVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar1,uVar20,uVar25,
                 uVar26,uVar22,uVar23,uVar24,iVar3,puVar6);
    iVar21 = param_1[0xf];
    param_1[0x123] = 0;
    if (param_6 == 0) {
      if (iVar21 != 0) {
        if ((param_1[0x10] != 0) && (*(int *)(param_1[0x10] + 0xc) != 0)) {
          iVar3 = *(int *)(iVar21 + 0x630) + -1;
          if (iVar3 == 0) {
            iVar3 = -1;
          }
          *(int *)(iVar21 + 0x630) = iVar3;
        }
        uVar4 = 8;
LAB_0005837c:
        FUN_00054886(param_1,uVar4);
        goto LAB_00058382;
      }
      FUN_00054846(param_1,"No SD peer entry known");
    }
    else {
      if (iVar21 != 0) {
        uVar28 = FUN_00053b46(param_1 + 0x12);
        iVar21 = (int)((ulonglong)uVar28 >> 0x20);
        if ((int)uVar28 != 0) {
          param_1[0x12] = *(int *)(iVar21 + 0x20);
          *(undefined2 *)(param_1 + 0x13) = *(undefined2 *)(iVar21 + 0x24);
          FUN_00054846(param_1,
                       "First SD Query no-ACK in this search iteration: %02x:%02x:%02x:%02x:%02x:%02x"
                       ,(char)param_1[0x12],*(undefined1 *)((int)param_1 + 0x49),
                       *(undefined1 *)((int)param_1 + 0x4a),*(undefined1 *)((int)param_1 + 0x4b),
                       (char)param_1[0x13],*(undefined1 *)((int)param_1 + 0x4d),uVar13,uVar14,uVar15
                       ,uVar16,uVar17,uVar18,uVar19,uVar1,uVar20,uVar25,uVar26,uVar22,uVar23,uVar24,
                       iVar3,puVar6);
        }
        (**(code **)(*param_1 + 0x8c0))(*(undefined4 *)(*param_1 + 0x8ac));
      }
      param_1[0xf] = 0;
    }
    uVar1 = param_1[1];
    goto LAB_0005834e;
  case 6:
    FUN_00054846(param_1,"Provision Discovery Request TX callback: success=%d",bVar27,0,uVar9,uVar10
                 ,uVar11,uVar12,uVar13,uVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar1,uVar20,uVar25
                 ,uVar26,uVar22,uVar23,uVar24,iVar3,puVar6);
    if (param_6 == 0) {
      pbVar7 = (byte *)param_1[0x17f];
      if (((pbVar7 != (byte *)0x0) && (-1 < (int)((uint)*pbVar7 << 0x1f))) &&
         (*(int *)(pbVar7 + 4) != 0xc)) {
        FUN_00054846(param_1,"P2PS PD completion on Follow-on PD Request ACK",(uint)*pbVar7,
                     *(int *)(pbVar7 + 4),uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,uVar15,uVar16,
                     uVar17,uVar18,uVar19,uVar1,uVar20,uVar25,uVar26,uVar22,uVar23,uVar24,iVar3,
                     puVar6);
        if ((int)((uint)*(byte *)((int)param_1 + 0x53e) << 0x1f) < 0) {
          *(byte *)((int)param_1 + 0x53e) = *(byte *)((int)param_1 + 0x53e) & 0xfe;
          (**(code **)(*param_1 + 0x8c0))(*(undefined4 *)(*param_1 + 0x8ac));
        }
        param_1[0x123] = 0;
        pcVar8 = *(code **)(*param_1 + 0x920);
        if (pcVar8 != (code *)0x0) {
          iVar3 = param_1[0x17f];
          (*pcVar8)(*(undefined4 *)(*param_1 + 0x8ac),*(undefined1 *)(iVar3 + 4),iVar3 + 0x1a,
                    iVar3 + 0x1a,iVar3 + 0x14,0,*(undefined4 *)(iVar3 + 8),
                    *(undefined4 *)(iVar3 + 0xc),0,0,0,0,0,0,0,0,0,0,0,0);
        }
        if ((char)param_1[0x176] != '\0') {
          FUN_0005e248(param_1);
        }
        FUN_0005e294(param_1);
        return;
      }
      if ((char)param_1[0x176] == '\0') {
        iVar21 = 0;
      }
      param_1[0x123] = iVar21;
      if (param_1[1] == 1) {
        uVar4 = 10;
        goto LAB_0005837c;
      }
LAB_00058382:
      iVar3 = 200000;
      goto LAB_000583b4;
    }
    uVar1 = param_1[1];
    param_1[0x123] = 0;
    if ((char)param_1[0x176] != '\0') {
      if ((uVar1 & 0xfffffffb) == 1) {
        iVar3 = 50000;
        param_1[0x123] = 6;
        goto LAB_000583b4;
      }
      if (uVar1 == 0) {
        param_1[0x123] = 6;
        iVar3 = 300000;
        goto LAB_000583b4;
      }
      goto LAB_000581fc;
    }
LAB_0005834e:
    if (uVar1 != 0) {
LAB_000581fc:
      FUN_00056cf4(param_1);
    }
    break;
  case 7:
    FUN_00054846(param_1,"Provision Discovery Response TX callback: success=%d",bVar27,0,uVar9,
                 uVar10,uVar11,uVar12,uVar13,uVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar1,uVar20,
                 uVar25,uVar26,uVar22,uVar23,uVar24,iVar3,puVar6);
    if ((int)((uint)*(byte *)((int)param_1 + 0x53e) << 0x1f) < 0) {
      *(byte *)((int)param_1 + 0x53e) = *(byte *)((int)param_1 + 0x53e) & 0xfe;
      (**(code **)(*param_1 + 0x8c0))(*(undefined4 *)(*param_1 + 0x8ac));
    }
    param_1[0x123] = 0;
    if (param_6 == 0) {
      pcVar8 = *(code **)(*param_1 + 0x924);
      if ((pcVar8 != (code *)0x0) &&
         (iVar3 = (*pcVar8)(*(undefined4 *)(*param_1 + 0x8ac)), 0 < iVar3)) {
        pcVar5 =
        "Post-Provision Discovery operations started - do not try to continue other P2P operations";
        goto LAB_000580dc;
      }
    }
    bVar27 = param_1[1] == 1;
LAB_000581f8:
    if (!bVar27) {
      return;
    }
    goto LAB_000581fc;
  case 8:
    FUN_000605d4(param_1,bVar27);
    break;
  case 9:
    FUN_00060630(param_1,bVar27);
    break;
  case 10:
    FUN_00060950(param_1,bVar27);
    break;
  case 0xb:
    FUN_00060adc(param_1,bVar27);
    break;
  case 0xc:
    FUN_00060ce0(param_1,bVar27);
  }
  return;
}
