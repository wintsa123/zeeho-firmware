// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00048cda、memset、FUN_00048b34、FUN_000ce024、FUN_000204c8，使用字符串 "P2P: %s called for an active GO"，并访问全局量 LAB_0004ca16，根据条件分支处理。
// 名称：FUN_0004c9a8
// 地址：0x4c9a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0004c9a8(int *param_1,void *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined1 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  void *__ptr;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  int extraout_r1;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined1 local_2e;
  undefined1 uStack_2d;
  uint local_2c [2];

  iVar2 = FUN_00048cda();
  memset(param_2,0,0x18c);
  *(undefined4 *)((int)param_2 + 4) = 1;
  *(undefined4 *)((int)param_2 + 0x1c) = param_4;
  *(undefined4 *)((int)param_2 + 0xc) = param_5;
  *(undefined4 *)((int)param_2 + 0x10) = param_6;
  *(undefined4 *)((int)param_2 + 0x20) = param_8;
  *(undefined1 *)((int)param_2 + 0x18) = param_7;
  iVar3 = param_1[0x366];
  *(undefined4 *)((int)param_2 + 0x14) = param_9;
  __ptr = (void *)FUN_00048b34(iVar3,8);
  if (__ptr == (void *)0x0) {
    return 0xffffffff;
  }
  iVar3 = FUN_000ce024(param_1,__ptr,param_1[0x366]);
  if (((param_1[0x3d] != 0) && (*(int *)(param_1[0x3d] + 0x230) == 3)) && (param_1[0x70] == 9)) {
    FUN_000204c8(2,"P2P: %s called for an active GO","wpas_p2p_init_go_params");
    for (iVar4 = 0; iVar4 != iVar3; iVar4 = iVar4 + 1) {
      if ((*(int *)((int)__ptr + iVar4 * 8) == *(int *)(param_1[0x3d] + 0x248)) &&
         (*(int *)((int)__ptr + iVar4 * 8 + 4) == 0)) {
        bVar1 = true;
        goto LAB_0004ca16;
      }
    }
  }
  bVar1 = false;
LAB_0004ca16:
  if (*(int *)((int)param_2 + 0x14) != 0) {
    iVar4 = FUN_0004c960(param_1,param_2);
    if (iVar4 == 0) goto LAB_0004cb04;
    *(undefined4 *)((int)param_2 + 0x14) = 0;
  }
  if (param_3 != 0) {
    iVar4 = FUN_00048c60(*param_1,param_3);
    if ((iVar4 == 0) && (iVar4 = FUN_0004a6fc(param_1,param_10,param_3), iVar4 != 0)) {
      iVar4 = FUN_000594ea(*(undefined4 *)(*param_1 + 0x60),param_3);
      if (iVar4 == 0) {
        if (((param_1[0xb8] & 4U) == 0) ||
           (iVar4 = FUN_000c421c(param_3,param_1[0x352],(short)param_1[0x353]), iVar4 == 0)) {
          pcVar8 = "P2P: The forced channel for GO (%u MHz) is not supported for P2P uses";
          goto LAB_0004ca3c;
        }
        FUN_000204c8(2,
                     "P2P: %s: The forced channel for GO (%u MHz) requires DFS and DFS is offloaded"
                     ,"wpas_p2p_init_go_params",param_3);
      }
      for (iVar4 = 0; iVar4 != iVar3; iVar4 = iVar4 + 1) {
        if (*(int *)((int)__ptr + iVar4 * 8) == param_3) {
          pcVar8 = "P2P: forced freq (%d MHz) is also shared";
          goto LAB_0004cafc;
        }
      }
      if (bVar1 || 0 < iVar2) {
        pcVar8 = "P2P: force GO freq (%d MHz) on a free channel";
LAB_0004cafc:
        FUN_000204c8(2,pcVar8,param_3);
        *(int *)((int)param_2 + 8) = param_3;
        goto LAB_0004cb04;
      }
      pcVar8 = "P2P: Cannot force GO on freq (%d MHz) as all the channels are in use";
    }
    else {
      pcVar8 = "P2P: Forced GO freq %d MHz disallowed";
    }
LAB_0004ca3c:
    FUN_000204c8(2,pcVar8,param_3);
    goto LAB_0004ca42;
  }
  if ((iVar3 != 0) && ((*(int *)(param_1[0x33] + 0x104) == 0 || (iVar2 < 1)))) {
    param_3 = FUN_0004a1a0(param_1,__ptr,iVar3);
    iVar4 = FUN_0004a722(param_1,param_10,param_3);
    if (iVar4 != 0) {
      pcVar8 = "P2P: Use shared freq (%d MHz) for GO";
      goto LAB_0004cafc;
    }
    iVar4 = 0;
    do {
      puVar11 = (undefined4 *)((int)__ptr + iVar4 * 8);
      iVar7 = FUN_0004a722(param_1,param_10,*(undefined4 *)((int)__ptr + iVar4 * 8));
      if (iVar7 != 0) {
        FUN_000204c8(2,"P2P: Use shared freq (%d MHz) for GO",*puVar11);
        *(undefined4 *)((int)param_2 + 8) = *puVar11;
        goto LAB_0004cb04;
      }
      iVar4 = iVar4 + 1;
    } while (iVar3 != iVar4);
  }
  if (!bVar1 && 0 >= iVar2) {
    pcVar8 = "P2P: Cannot force GO on any of the channels we are already using";
LAB_0004cb2a:
    FUN_000204c8(2,pcVar8);
LAB_0004ca42:
    free(__ptr);
    return 0xffffffff;
  }
  if (((*(int *)(param_1[0x33] + 0xd8) == 0x51) &&
      (iVar2 = *(int *)(param_1[0x33] + 0xdc), iVar2 - 1U < 0xb)) &&
     (iVar2 = FUN_0004a722(param_1,param_10,iVar2 * 5 + 0x967), iVar2 != 0)) {
    iVar2 = *(int *)(param_1[0x33] + 0xdc) * 5 + 0x967;
LAB_0004cbc8:
    pcVar8 = "P2P: Set GO freq based on configured frequency %d MHz";
    *(int *)((int)param_2 + 8) = iVar2;
  }
  else {
    iVar2 = *(int *)(param_1[0x33] + 0xd8);
    if (((iVar2 - 0x73U < 3) || (iVar2 - 0x7cU < 4)) &&
       (iVar2 = FUN_0004a722(param_1,param_10,*(int *)(param_1[0x33] + 0xdc) * 5 + 5000), iVar2 != 0
       )) {
      iVar2 = *(int *)(param_1[0x33] + 0xdc) * 5 + 5000;
      goto LAB_0004cbc8;
    }
    if (*(int *)(param_1[0x33] + 0xdc) != 0) {
LAB_0004cc60:
      uVar13 = FUN_00059570(*(undefined4 *)(*param_1 + 0x60),param_10);
      uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
      iVar2 = (int)uVar13;
      if (iVar2 != 0) {
        uVar13 = FUN_0004a722(param_1,param_10,iVar2);
        uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 != 0) {
          pcVar8 = "P2P: Set GO freq %d MHz from preferred channels";
          *(int *)((int)param_2 + 8) = iVar2;
          goto LAB_0004cbcc;
        }
      }
      if ((param_1[0x352] != 0) && (param_1[0x32b] != 0)) {
        for (uVar10 = 0; uVar10 < (uint)param_1[0x32c]; uVar10 = uVar10 + 1) {
          iVar2 = *(int *)(param_1[0x32b] + uVar10 * 4);
          iVar3 = FUN_000c47a8(iVar2,uVar6);
          if (iVar3 == 0) {
            uVar12 = 0x80;
          }
          else {
            uVar12 = 0x85;
          }
          uVar6 = FUN_000c3ec8(iVar2,local_2c);
          iVar3 = param_1[0x353];
          iVar4 = param_1[0x352];
          uVar5 = FUN_000c47a8(iVar2);
          iVar3 = FUN_000ce238(iVar4,(short)iVar3,uVar6,uVar5);
          uVar6 = 0;
          if (iVar3 != 0) {
            uVar13 = FUN_0004a758(param_1,iVar3,uVar12,local_2c[0] & 0xff,4);
            uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
            if ((int)uVar13 == 3) {
              uVar13 = FUN_0004a722(param_1,param_10,iVar2);
              uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
              if ((int)uVar13 != 0) {
                pcVar8 = "P2P: Use freq %d MHz common with the peer and allowing VHT80";
                *(int *)((int)param_2 + 8) = iVar2;
                goto LAB_0004cbcc;
              }
            }
          }
        }
      }
      if (param_1[0x3d] == 0) {
LAB_0004cd06:
        if (param_1[0x32b] != 0) {
          for (uVar10 = 0; uVar10 < (uint)param_1[0x32c]; uVar10 = uVar10 + 1) {
            iVar2 = *(int *)(param_1[0x32b] + uVar10 * 4);
            iVar3 = FUN_0004a722(param_1,param_10,iVar2);
            if (iVar3 != 0) {
              pcVar8 = "P2P: Use freq %d MHz common with the peer";
              *(int *)((int)param_2 + 8) = iVar2;
              goto LAB_0004cbcc;
            }
          }
        }
      }
      else if (param_1[0x352] == 0) {
LAB_0004ce82:
        if (param_1[0x32b] != 0) {
          for (uVar10 = 0; uVar10 < (uint)param_1[0x32c]; uVar10 = uVar10 + 1) {
            iVar2 = *(int *)(param_1[0x32b] + uVar10 * 4);
            iVar3 = FUN_000c3ec8(*(undefined4 *)(param_1[0x3d] + 0x248),&uStack_2d);
            iVar4 = FUN_000c3ec8(iVar2,local_2c);
            if (((iVar3 != 5) && (iVar3 == iVar4)) &&
               (iVar3 = FUN_0004a722(param_1,param_10,iVar2), iVar3 != 0)) {
              pcVar8 = "P2P: Use freq %d MHz common with the peer and maintaining same band";
              *(int *)((int)param_2 + 8) = iVar2;
              goto LAB_0004cbcc;
            }
          }
          goto LAB_0004cd06;
        }
      }
      else if (param_1[0x32b] != 0) {
        for (uVar10 = 0; uVar10 < (uint)param_1[0x32c]; uVar10 = uVar10 + 1) {
          iVar3 = FUN_000c47a8(iVar2,uVar6);
          iVar2 = *(int *)(param_1[0x32b] + uVar10 * 4);
          uVar6 = FUN_000c3ec8(iVar2,&local_2e);
          iVar4 = FUN_000ce238(param_1[0x352],(short)param_1[0x353],uVar6,iVar3);
          iVar7 = FUN_000c3ec8(*(undefined4 *)(param_1[0x3d] + 0x248),&uStack_2d);
          uVar13 = FUN_000c3ec8(iVar2,local_2c);
          uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
          if (((iVar7 != 5) && (iVar7 == (int)uVar13)) && (iVar4 != 0)) {
            if (iVar3 == 0) {
              iVar3 = FUN_000c3c38(iVar2,0xffffffff,0,local_2c,&local_2e);
              if ((iVar3 == 5) ||
                 (iVar3 = FUN_0004a758(param_1,iVar4,local_2c[0] & 0xff,local_2e,2), iVar3 != 3)) {
                uVar13 = FUN_000c3c38(iVar2,1,0,local_2c,&local_2e);
                uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
                if ((int)uVar13 == 5) goto LAB_0004cf28;
                uVar9 = local_2c[0] & 0xff;
                uVar6 = 1;
                goto LAB_0004cf08;
              }
            }
            else {
              uVar6 = 3;
              uVar9 = 0x84;
LAB_0004cf08:
              uVar13 = FUN_0004a758(param_1,iVar4,uVar9,local_2e,uVar6);
              uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
              if ((int)uVar13 != 3) goto LAB_0004cf28;
            }
            uVar13 = FUN_0004a722(param_1,param_10,iVar2);
            uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
            if ((int)uVar13 != 0) {
              pcVar8 =
              "P2P: Use freq %d MHz common with the peer, allowing HT40, and maintaining same band";
              *(int *)((int)param_2 + 8) = iVar2;
              goto LAB_0004cbcc;
            }
          }
LAB_0004cf28:
        }
        if (param_1[0x3d] == 0) goto LAB_0004cd06;
        goto LAB_0004ce82;
      }
      iVar2 = 0x143c;
      do {
        *(int *)((int)param_2 + 8) = iVar2;
        iVar3 = FUN_0004a722(param_1,param_10,iVar2);
        if (iVar3 != 0) goto LAB_0004cfda;
        iVar2 = iVar2 + 0x14;
      } while (iVar2 != 0x148c);
      iVar2 = 0x1671;
      do {
        *(int *)((int)param_2 + 8) = iVar2;
        iVar3 = FUN_0004a722(param_1,param_10,iVar2);
        if (iVar3 != 0) goto LAB_0004cfda;
        iVar2 = iVar2 + 0x14;
      } while (iVar2 != 0x16c1);
      *(undefined4 *)((int)param_2 + 8) = 0xec40;
      iVar2 = FUN_0004a722(param_1,param_10);
      if (iVar2 == 0) {
        iVar2 = 0xe3d0;
        do {
          *(int *)((int)param_2 + 8) = iVar2;
          iVar3 = FUN_0004a722(param_1,param_10,iVar2);
          if (iVar3 != 0) goto LAB_0004cfda;
          iVar2 = iVar2 + 0x870;
        } while (iVar2 != 0x10590);
        iVar2 = FUN_000250fc(local_2c,4);
        if (-1 < iVar2) {
          iVar2 = 0;
          do {
            FUN_000ebfbc(local_2c[0] + iVar2,3);
            *(int *)((int)param_2 + 8) = extraout_r1 * 0x19 + 0x96c;
            iVar3 = FUN_0004a722(param_1,param_10);
            if (iVar3 != 0) goto LAB_0004cfda;
            iVar2 = iVar2 + 1;
          } while (iVar2 != 3);
          iVar2 = 0x96c;
          do {
            *(int *)((int)param_2 + 8) = iVar2;
            if ((((iVar2 != 0x96c) && (iVar2 != 0x985)) && (iVar2 != 0x99e)) &&
               (iVar3 = FUN_0004a722(param_1,param_10,iVar2), iVar3 != 0)) goto LAB_0004cfda;
            iVar2 = iVar2 + 5;
          } while (iVar2 != 0x9a3);
          *(undefined4 *)((int)param_2 + 8) = 0;
          FUN_000204c8(2,"P2P: No 2.4, 5, or 60 GHz channel allowed");
        }
      }
      else {
LAB_0004cfda:
        FUN_000204c8(2,"P2P: Set GO freq %d MHz (no preference known)",
                     *(undefined4 *)((int)param_2 + 8));
      }
      if (*(int *)((int)param_2 + 8) != 0) goto LAB_0004cb04;
      pcVar8 = "P2P: did not find a freq for GO use";
      goto LAB_0004cb2a;
    }
    if (param_1[0x343] < 1) {
LAB_0004cc24:
      if (0 < param_1[0x341]) {
        iVar2 = FUN_0004a722(param_1,param_10);
        if (iVar2 != 0) {
          iVar2 = param_1[0x341];
          pcVar8 = "P2P: Set GO freq based on best 2.4 GHz channel %d MHz";
          *(int *)((int)param_2 + 8) = iVar2;
          goto LAB_0004cbcc;
        }
        if (*(int *)(param_1[0x33] + 0xdc) != 0) goto LAB_0004cc60;
      }
      if ((param_1[0x342] < 1) || (iVar2 = FUN_0004a722(param_1,param_10), iVar2 == 0))
      goto LAB_0004cc60;
      iVar2 = param_1[0x342];
      pcVar8 = "P2P: Set GO freq based on best 5 GHz channel %d MHz";
      *(int *)((int)param_2 + 8) = iVar2;
    }
    else {
      iVar2 = FUN_0004a722(param_1,param_10);
      if (iVar2 == 0) {
        if (*(int *)(param_1[0x33] + 0xdc) != 0) goto LAB_0004cc60;
        goto LAB_0004cc24;
      }
      iVar2 = param_1[0x343];
      pcVar8 = "P2P: Set GO freq based on best overall channel %d MHz";
      *(int *)((int)param_2 + 8) = iVar2;
    }
  }
LAB_0004cbcc:
  FUN_000204c8(2,pcVar8,iVar2);
LAB_0004cb04:
  free(__ptr);
  return 0;
}
