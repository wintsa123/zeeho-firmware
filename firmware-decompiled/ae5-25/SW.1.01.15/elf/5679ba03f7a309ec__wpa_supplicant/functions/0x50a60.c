// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000257a0、FUN_000204c8、received、FUN_0005096c、FUN_0004a9f0，使用字符串 "auto_"，并访问全局量 LAB_00050b3a，根据条件分支处理。
// 名称：FUN_00050a60
// 地址：0x50a60
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00050a60(int *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  void *__ptr;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *__s2;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint local_38;
  undefined2 local_34;
  undefined4 local_30;
  undefined2 local_2c;

  FUN_000257a0(0x51de5,param_1,0);
  if (*(int *)(*param_1 + 0x90) != 0) {
    return;
  }
  if (param_2 == 0) {
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = *(undefined4 *)(param_2 + 4);
  }
  pcVar8 = "";
  if ((*(byte *)(param_1 + 0x312) & 1) != 0) {
    pcVar8 = "auto_";
  }
  FUN_000204c8(2,"P2P: Scan results received (%d BSS) for %sjoin",uVar7,pcVar8);
  if (param_2 != 0) {
    FUN_0005096c(param_1,param_2);
  }
  bVar1 = *(byte *)(param_1 + 0x312);
  uVar13 = bVar1 & 2;
  if ((bVar1 & 2) != 0) {
    iVar14 = (int)param_1 + 0xb96;
    iVar5 = FUN_0004a9f0(param_1,iVar14);
    if (iVar5 == 0) {
      if (param_1[0x2f2] < 5) {
        param_1[0x2f2] = param_1[0x2f2] + 1;
        iVar6 = FUN_0001ea70(param_1,iVar14);
        if (iVar6 != 0) {
          uVar7 = *(undefined4 *)(iVar6 + 0x50);
          FUN_000204c8(2,"P2P: Scan retry %d for the peer %02x:%02x:%02x:%02x:%02x:%02x at %d MHz",
                       param_1[0x2f2],*(undefined1 *)((int)param_1 + 0xb96),
                       *(undefined1 *)((int)param_1 + 0xb97),(char)param_1[0x2e6],
                       *(undefined1 *)((int)param_1 + 0xb99),*(undefined1 *)((int)param_1 + 0xb9a),
                       *(undefined1 *)((int)param_1 + 0xb9b),uVar7);
          FUN_00051064(param_1,uVar7,0,0);
          return;
        }
      }
    }
    else if (iVar5 < 0) {
      iVar5 = 0;
      *(byte *)(param_1 + 0x312) = *(byte *)(param_1 + 0x312) & 0xfd;
      iVar6 = 1;
      goto LAB_00050b3a;
    }
    *(byte *)(param_1 + 0x312) = *(byte *)(param_1 + 0x312) & 0xfd;
    if (iVar5 == 0) {
      iVar6 = 1;
    }
    else {
      iVar6 = 2;
    }
LAB_00050b3a:
    param_1[0x2f5] = iVar6;
    FUN_000204c8(2,"P2P: Auto PD with %02x:%02x:%02x:%02x:%02x:%02x join=%d",
                 *(undefined1 *)((int)param_1 + 0xb96),*(undefined1 *)((int)param_1 + 0xb97),
                 (char)param_1[0x2e6],*(undefined1 *)((int)param_1 + 0xb99),
                 *(undefined1 *)((int)param_1 + 0xb9a),*(undefined1 *)((int)param_1 + 0xb9b),iVar5);
    iVar5 = FUN_0005f950(*(undefined4 *)(*param_1 + 0x60),iVar14,0,(short)param_1[0x2f4],iVar5,0,
                         (*(byte *)((int)param_1 + 0xc49) & 7) >> 2);
    if (iVar5 < 0) {
      *(byte *)(param_1 + 0x312) = *(byte *)(param_1 + 0x312) & 0xfd;
      FUN_00020b58(param_1,3,
                   "P2P-PROV-DISC-FAILURE p2p_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x status=N/A",
                   *(undefined1 *)((int)param_1 + 0xb96),*(undefined1 *)((int)param_1 + 0xb97),
                   (char)param_1[0x2e6],*(undefined1 *)((int)param_1 + 0xb99),
                   *(undefined1 *)((int)param_1 + 0xb9a),*(undefined1 *)((int)param_1 + 0xb9b));
    }
    return;
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    iVar5 = FUN_0004a9f0(param_1,(int)param_1 + 0xb96);
    if (iVar5 < 0) {
      FUN_000204c8(2,"P2P: Peer was not found to be running a GO -> use GO Negotiation");
      FUN_00020b58(param_1[5],3,"P2P-FALLBACK-TO-GO-NEG reason=peer-not-running-GO");
      iVar14 = param_1[0x319];
      iVar5 = param_1[0x32f];
      iVar6 = param_1[0x31a];
      bVar1 = *(byte *)(param_1 + 0x312);
      uVar12 = (uint)bVar1;
      bVar2 = *(byte *)((int)param_1 + 0xc49);
      iVar9 = param_1[0x330];
      iVar15 = param_1[0x2d8];
      iVar10 = param_1[0x318];
      uVar7 = FUN_0005913e(*(undefined4 *)(*param_1 + 0x60));
      FUN_00051624(param_1,(int)param_1 + 0xb96,param_1 + 0x2d5,iVar15,(uVar12 & 0xf) >> 3,uVar13,
                   uVar13,uVar13,iVar14,iVar6,iVar9,iVar10,(uVar12 & 0x3f) >> 5,(uVar12 & 0x7f) >> 6
                   ,bVar1 >> 7,iVar5,(bVar2 & 3) >> 1,bVar2 & 1,uVar13,uVar13,uVar7);
      return;
    }
    if (iVar5 == 0) {
      pcVar8 = " in older scan";
    }
    else {
      pcVar8 = "";
    }
    FUN_000204c8(2,"P2P: Peer was found running GO%s -> try to join the group",pcVar8);
    if (iVar5 == 0) {
      FUN_00020b58(param_1[5],3,"P2P-FALLBACK-TO-GO-NEG-ENABLED ");
      *(byte *)(param_1 + 0x312) = *(byte *)(param_1 + 0x312) | 0x10;
    }
  }
  __s2 = param_1 + 0x2e4;
  iVar5 = FUN_00054626(*(undefined4 *)(*param_1 + 0x60),__s2);
  if (iVar5 < 0) {
    iVar14 = FUN_000545e2(*(undefined4 *)(*param_1 + 0x60),(void *)((int)param_1 + 0xb96),&local_38)
    ;
    if (((iVar14 == 0) && (iVar14 = memcmp(&local_38,(void *)((int)param_1 + 0xb96),6), iVar14 != 0)
        ) && (iVar14 = FUN_0001ea3c(param_1,__s2), iVar14 == 0)) {
      FUN_000204c8(2,
                   "P2P: Overwrite pending interface address for join from %02x:%02x:%02x:%02x:%02x:%02x to %02x:%02x:%02x:%02x:%02x:%02x based on newly discovered P2P peer entry"
                   ,(char)param_1[0x2e4],*(undefined1 *)((int)param_1 + 0xb91),
                   *(undefined1 *)((int)param_1 + 0xb92),*(undefined1 *)((int)param_1 + 0xb93),
                   (char)param_1[0x2e5],*(undefined1 *)((int)param_1 + 0xb95),local_38 & 0xff,
                   local_38 >> 8 & 0xff,local_38 >> 0x10 & 0xff,local_38 >> 0x18,
                   (undefined1)local_34,local_34._1_1_);
      param_1[0x2e4] = local_38;
      *(undefined2 *)(param_1 + 0x2e5) = local_34;
      iVar5 = FUN_00054626(*(undefined4 *)(*param_1 + 0x60),__s2);
      if (-1 < iVar5) goto LAB_00050d84;
    }
  }
  else {
LAB_00050d84:
    FUN_000204c8(2,"P2P: Target GO operating frequency from P2P peer table: %d MHz",iVar5);
  }
  uVar12 = (uint)*(byte *)((int)param_1 + 0xb92);
  iVar14 = param_1[0x2e4];
  uVar3 = *(undefined1 *)((int)param_1 + 0xb91);
  uVar16 = (uint)*(byte *)((int)param_1 + 0xb93);
  uVar11 = (uint)*(byte *)(param_1 + 0x2e5);
  uVar13 = (uint)*(byte *)((int)param_1 + 0xb95);
  if (param_1[0x2f0] == 0) {
    FUN_000204c8(2,
                 "P2P: Trying to find target GO BSS entry based on BSSID %02x:%02x:%02x:%02x:%02x:%02x"
                 ,(char)iVar14,uVar3,uVar12,uVar16,uVar11,uVar13);
    iVar14 = FUN_0001ea70(param_1,__s2);
  }
  else {
    uVar7 = FUN_0001fc60(param_1 + 0x2e8);
    FUN_000204c8(2,
                 "P2P: Trying to find target GO BSS entry based on BSSID %02x:%02x:%02x:%02x:%02x:%02x and SSID %s"
                 ,(char)iVar14,uVar3,uVar12,uVar16,uVar11,uVar13,uVar7);
    iVar14 = FUN_0001e760(param_1,__s2,param_1 + 0x2e8,param_1[0x2f0]);
  }
  if (iVar14 != 0) {
    iVar5 = *(int *)(iVar14 + 0x50);
    uVar7 = FUN_0001fc60(iVar14 + 0x2c,*(undefined4 *)(iVar14 + 0x4c));
    FUN_000204c8(2,"P2P: Target GO operating frequency from BSS table: %d MHz (SSID %s)",iVar5,uVar7
                 ,uVar12,uVar16,uVar11,uVar13);
    iVar14 = FUN_00053eea(iVar14 + 0x8c,*(undefined4 *)(iVar14 + 0x84),&local_30);
    if (iVar14 == 0) {
      iVar14 = memcmp((void *)((int)param_1 + 0xb96),__s2,6);
      if ((iVar14 == 0) &&
         (iVar14 = memcmp(&local_30,(void *)((int)param_1 + 0xb96),6), iVar14 != 0)) {
        FUN_000204c8(2,
                     "P2P: Update target GO device address based on BSS entry: %02x:%02x:%02x:%02x:%02x:%02x (was %02x:%02x:%02x:%02x:%02x:%02x)"
                     ,local_30 & 0xff,local_30._1_1_,local_30 >> 0x10 & 0xff,local_30 >> 0x18,
                     (undefined1)local_2c,local_2c._1_1_,*(undefined1 *)((int)param_1 + 0xb96),
                     *(undefined1 *)((int)param_1 + 0xb97),(char)param_1[0x2e6],
                     *(undefined1 *)((int)param_1 + 0xb99),*(undefined1 *)((int)param_1 + 0xb9a),
                     *(undefined1 *)((int)param_1 + 0xb9b));
        *(uint *)((int)param_1 + 0xb96) = local_30;
        *(undefined2 *)((int)param_1 + 0xb9a) = local_2c;
      }
    }
  }
  if (iVar5 < 1) {
    FUN_000204c8(2,"P2P: Failed to find BSS/GO - try again later");
    FUN_000257a0(0x51de5,param_1,0);
    FUN_000256e6(1,0,0x51de5,param_1,0);
    FUN_00051ab8(param_1);
    return;
  }
  iVar14 = FUN_00048cda(param_1);
  if (0 < iVar14) {
LAB_00050f20:
    iVar14 = iVar5;
    FUN_000204c8(2,
                 "P2P: Send Provision Discovery Request prior to joining an existing group (GO %02x:%02x:%02x:%02x:%02x:%02x freq=%u MHz)"
                 ,*(undefined1 *)((int)param_1 + 0xb96),*(undefined1 *)((int)param_1 + 0xb97),
                 (char)param_1[0x2e6],*(undefined1 *)((int)param_1 + 0xb99),
                 *(undefined1 *)((int)param_1 + 0xb9a),*(undefined1 *)((int)param_1 + 0xb9b),iVar5);
    param_1[0x2e3] = 1;
    if (param_1[0x2e7] - 1U < 5) {
      uVar13 = (uint)*(ushort *)(&DAT_0010bd14 + (param_1[0x2e7] - 1U) * 2);
    }
    else {
      uVar13 = 0;
    }
    uVar12 = FUN_00053cfe(*(undefined4 *)(*param_1 + 0x60),(int)param_1 + 0xb96);
    if (uVar12 == uVar13) {
      FUN_000204c8(2,
                   "P2P: Provision discovery with %02x:%02x:%02x:%02x:%02x:%02x already done - proceed to join"
                   ,*(undefined1 *)((int)param_1 + 0xb96),*(undefined1 *)((int)param_1 + 0xb97),
                   (char)param_1[0x2e6],*(undefined1 *)((int)param_1 + 0xb99),
                   *(undefined1 *)((int)param_1 + 0xb9a),*(undefined1 *)((int)param_1 + 0xb9b),
                   iVar14);
    }
    else {
      iVar5 = FUN_0005f950(*(undefined4 *)(*param_1 + 0x60),(int)param_1 + 0xb96,0,uVar13,1,iVar5,
                           (*(byte *)((int)param_1 + 0xc49) & 7) >> 2);
      if (-1 < iVar5) {
        return;
      }
      FUN_000204c8(2,
                   "P2P: Failed to send Provision Discovery Request before joining an existing group"
                  );
    }
    param_1[0x2e3] = 0;
    FUN_0004c164(param_1,param_1 + 0x2e8,param_1[0x2f0]);
    return;
  }
  __ptr = (void *)FUN_00048b34(param_1[0x366],8);
  if (__ptr != (void *)0x0) {
    iVar14 = FUN_000499c4(param_1,__ptr,param_1[0x366]);
    for (iVar6 = 0; iVar14 != iVar6; iVar6 = iVar6 + 1) {
      if (iVar5 == *(int *)((int)__ptr + iVar6 * 8)) {
        FUN_000204c8(2,"P2P: Frequency %d MHz in use by another virtual interface and can be used",
                     iVar5);
        bVar4 = false;
        goto LAB_00050f14;
      }
    }
    FUN_000204c8(2,"P2P: No valid operating frequencies");
    bVar4 = true;
LAB_00050f14:
    free(__ptr);
    if (!bVar4) goto LAB_00050f20;
  }
  FUN_00020b58(param_1[5],3,"P2P-GROUP-FORMATION-FAILURE reason=FREQ_CONFLICT");
  FUN_0001e1d2(param_1,"FREQ_CONFLICT");
  return;
}
