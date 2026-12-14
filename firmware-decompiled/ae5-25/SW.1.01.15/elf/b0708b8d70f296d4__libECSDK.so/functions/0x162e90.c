// 功能：实现 CreateNewCacheEntry：初始化、分配或创建对象并建立所需关联；调用 GetRRDisplayString_rdb、debugf_、DomainNameLengthLimit、FUN_00158fa4、LogMsgWithLevel，使用字符串 "CreateNewCacheEntry %s"，并访问全局量 LAB_00162ecc，根据条件分支处理。
// 名称：CreateNewCacheEntry
// 地址：0x162e90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 * CreateNewCacheEntry(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  bool bVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;

  uVar3 = *(ushort *)(param_1 + 0x7c62);
  if (uVar3 == 0x11) {
    uVar14 = 0x200;
LAB_00162ecc:
    iVar10 = *(int *)(param_1 + 0x7c78);
  }
  else {
    if (0x11 < uVar3) {
      if (uVar3 == 0x1a) {
        uVar14 = 0x202;
      }
      else {
        if (uVar3 != 0x2f) goto LAB_00163024;
        uVar14 = 0x20;
      }
      goto LAB_00162ecc;
    }
    if (uVar3 == 6) {
      uVar14 = 0x214;
      goto LAB_00162ecc;
    }
LAB_00163024:
    uVar14 = (uint)*(ushort *)(param_1 + 0x7c6c);
    iVar10 = *(int *)(param_1 + 0x7c78);
  }
  if (iVar10 == 0) {
    uVar11 = GetRRDisplayString_rdb(param_1 + 0x7c60,*(int *)(param_1 + 0x7c80) + 4,param_1 + 0x37);
    debugf_("CreateNewCacheEntry %s",uVar11);
  }
  if (param_3 == (undefined4 *)0x0) {
    uVar7 = DomainNameLengthLimit(*(int *)(param_1 + 0x7c7c),*(int *)(param_1 + 0x7c7c) + 0x100);
    param_3 = (undefined4 *)FUN_00158fa4(param_1,0);
    if (param_3 == (undefined4 *)0x0) {
      LogMsgWithLevel(0,"GetCacheGroup: Failed to allocate memory for %##s",
                      *(undefined4 *)(param_1 + 0x7c7c));
      goto LAB_001630c2;
    }
    iVar10 = param_1 + param_2 * 4;
    *param_3 = *(undefined4 *)(iVar10 + 0x15c);
    param_3[1] = *(undefined4 *)(param_1 + 0x7c70);
    param_3[2] = 0;
    param_3[3] = param_3 + 2;
    param_3[4] = param_3 + 5;
    if (uVar7 < 0x85) {
      iVar17 = *(int *)(param_1 + 0x7c7c);
    }
    else {
      pvVar8 = mDNSPlatformMemAllocate(uVar7);
      param_3[4] = pvVar8;
      iVar17 = *(int *)(param_1 + 0x7c7c);
      if (pvVar8 == (void *)0x0) {
        LogMsgWithLevel(0,"GetCacheGroup: Failed to allocate name storage for %##s");
        *param_3 = *(undefined4 *)(param_1 + 0x158);
        *(undefined4 **)(param_1 + 0x158) = param_3;
        *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + -1;
        goto LAB_001630c2;
      }
    }
    uVar7 = DomainNameLengthLimit(iVar17,iVar17 + 0x100);
    if (uVar7 < 0x101) {
      mDNSPlatformMemCopy(param_3[4],*(undefined4 *)(param_1 + 0x7c7c),uVar7);
    }
    else {
      *(undefined1 *)param_3[4] = 0;
    }
    iVar17 = CacheGroupForName(param_1,param_2,*(undefined4 *)(param_1 + 0x7c70),
                               *(undefined4 *)(param_1 + 0x7c7c));
    if (iVar17 != 0) {
      LogMsgWithLevel(0,"GetCacheGroup: Already have CacheGroup for %##s",
                      *(undefined4 *)(param_1 + 0x7c7c));
    }
    *(undefined4 **)(iVar10 + 0x15c) = param_3;
    puVar5 = (undefined4 *)
             CacheGroupForName(param_1,param_2,*(undefined4 *)(param_1 + 0x7c70),
                               *(undefined4 *)(param_1 + 0x7c7c));
    if (param_3 != puVar5) {
      LogMsgWithLevel(0,"GetCacheGroup: Not finding CacheGroup for %##s",
                      *(undefined4 *)(param_1 + 0x7c7c));
    }
  }
  puVar5 = (undefined4 *)FUN_00158fa4(param_1,param_3);
  if (puVar5 == (undefined4 *)0x0) {
LAB_001630c2:
    LogMsgWithLevel(0,"No cache space: Delivering non-cached result for %##s",
                    *(undefined4 *)(param_1 + 0x7c7c));
    iVar10 = *(int *)(param_1 + 0x138);
    if (iVar10 != 0) {
      uVar11 = DNSTypeName(*(undefined2 *)(iVar10 + 0x234));
      LogMsgWithLevel(0,"NoCacheAnswer ERROR m->CurrentQuestion already set: %##s (%s)",
                      iVar10 + 0x134,uVar11);
    }
    *(undefined4 **)(param_1 + 0x138) = *(undefined4 **)(param_1 + 0x130);
    puVar5 = *(undefined4 **)(param_1 + 0x130);
    while (puVar13 = puVar5, puVar13 != (undefined4 *)0x0) {
      iVar10 = ResourceRecordAnswersQuestion(param_1 + 0x7c60,puVar13);
      if (iVar10 != 0) {
        AnswerCurrentQuestionWithResourceRecord(param_1,param_1 + 0x7c5c,2);
      }
      puVar5 = *(undefined4 **)(param_1 + 0x138);
      if (*(undefined4 **)(param_1 + 0x138) == puVar13) {
        puVar5 = (undefined4 *)*puVar13;
        *(undefined4 **)(param_1 + 0x138) = puVar5;
      }
    }
    return (undefined4 *)0x0;
  }
  puVar13 = puVar5 + 0x14;
  puVar5[9] = puVar13;
  if (uVar14 < 0x45) {
    memcpy(puVar5,(void *)(param_1 + 0x7c5c),0x98);
    puVar5[9] = puVar13;
    uVar11 = param_3[4];
    puVar5[0xd] = param_4;
    puVar5[8] = uVar11;
  }
  else {
    puVar6 = mDNSPlatformMemAllocate(uVar14 + 4);
    puVar5[9] = puVar6;
    if (puVar6 == (undefined2 *)0x0) {
      *puVar5 = *(undefined4 *)(param_1 + 0x158);
      *(undefined4 **)(param_1 + 0x158) = puVar5;
      *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + -1;
      goto LAB_001630c2;
    }
    *(short *)(puVar5 + 4) = (short)uVar14;
    *puVar6 = (short)uVar14;
    puVar15 = (undefined4 *)puVar5[9];
    memcpy(puVar5,(void *)(param_1 + 0x7c5c),0x98);
    puVar5[9] = puVar15;
    uVar11 = param_3[4];
    puVar5[0xd] = param_4;
    puVar5[8] = uVar11;
    if (puVar15 == puVar13) {
      LogMsgWithLevel(0,"rr->resrec.rdata == &rr->rdatastorage but length > InlineCacheRDSize %##s",
                      *(undefined4 *)(param_1 + 0x7c7c));
    }
    mDNSPlatformMemCopy(puVar5[9],*(undefined4 *)(param_1 + 0x7c80),uVar14 + 4);
  }
  *puVar5 = 0;
  *(undefined4 **)param_3[3] = puVar5;
  param_3[3] = puVar5;
  piVar12 = *(int **)(param_1 + 0x130);
  if ((piVar12 != (int *)0x0) && (piVar12 != *(int **)(param_1 + 0x134))) {
    do {
      iVar10 = ResourceRecordAnswersQuestion(puVar5 + 1,piVar12);
      if (iVar10 != 0) {
        if (((((piVar12[6] != *(int *)(param_1 + 0x110)) &&
              (piVar12[6] = *(int *)(param_1 + 0x110), *(short *)((int)piVar12 + 0x132) == 0)) &&
             (0 < piVar12[4])) &&
            ((piVar12[0xe] == 0 && (iVar10 = piVar12[7], piVar12[7] = iVar10 + 1U, 9 < iVar10 + 1U))
            )) && ((((mDNSPlatformOneSecond + 2) / 3) * 0x1b < piVar12[4] &&
                   (*(int *)(param_1 + 0xdc) - piVar12[0x2b] < mDNSPlatformOneSecond)))) {
          uVar11 = DNSTypeName((short)piVar12[0x8d]);
          LogMsgWithLevel(0,
                          "CacheRecordAdd: %##s (%s) got immediate answer burst (%d); restarting exponential backoff sequence (%d)"
                          ,piVar12 + 0x4d,uVar11,piVar12[7],piVar12[4]);
          iVar9 = *(int *)(param_1 + 0xdc);
          iVar18 = mDNSPlatformOneSecond + 2;
          iVar17 = mDNSRandom(mDNSPlatformOneSecond << 2,iVar9,iVar18 * 0x55555556);
          iVar10 = mDNSPlatformOneSecond;
          piVar12[3] = iVar17 + (iVar9 - iVar18 / 3);
          piVar12[4] = (iVar10 + 2) / 3;
          SetNextQueryTime(param_1,piVar12,(iVar10 + 2) * 0x55555556);
        }
        uVar16 = puVar5[8];
        uVar11 = DNSTypeName(*(undefined2 *)((int)puVar5 + 6));
        iVar10 = puVar5[10];
        if (iVar10 == 0) {
          uVar4 = 0;
          uVar2 = 0;
          iVar17 = 0;
        }
        else {
          uVar4 = *(undefined1 *)(iVar10 + 0x1c);
          iVar17 = iVar10 + 8;
          uVar2 = *(undefined1 *)(iVar10 + 0x1d);
        }
        verbosedebugf_("CacheRecordAdd %p %##s (%s) %lu %#a:%d question %p",puVar5,uVar16,uVar11,
                       puVar5[3],iVar17,CONCAT11(uVar4,uVar2),piVar12);
        iVar10 = piVar12[8];
        *(undefined1 *)(piVar12 + 0x36) = 0;
        piVar12[8] = iVar10 + 1U;
        if (0x400 < *(ushort *)(puVar5 + 4)) {
          piVar12[9] = piVar12[9] + 1;
        }
        if ((int)((uint)*(byte *)(puVar5 + 1) << 0x1b) < 0) {
          piVar12[10] = piVar12[10] + 1;
        }
        if (4000 < iVar10 + 1U) {
          iVar10 = DAT_0036d558 + 1;
          bVar1 = DAT_0036d558 < 10;
          DAT_0036d558 = iVar10;
          if (bVar1) {
            uVar11 = DNSTypeName((short)piVar12[0x8d]);
            LogMsgWithLevel(0,
                            "CacheRecordAdd: %##s (%s) has %d answers; shedding records to resist DOS attack"
                            ,piVar12 + 0x4d,uVar11,piVar12[8]);
          }
          puVar5[3] = 0;
          puVar5[0x11] = 4;
        }
      }
      piVar12 = (int *)*piVar12;
    } while ((piVar12 != (int *)0x0) && (piVar12 != (int *)*(int *)(param_1 + 0x134)));
  }
  if (puVar5[0xd] == 0) {
    iVar10 = *(int *)(param_1 + 0x138);
    if (iVar10 != 0) {
      uVar11 = DNSTypeName(*(undefined2 *)(iVar10 + 0x234));
      LogMsgWithLevel(0,"CacheRecordAdd ERROR m->CurrentQuestion already set: %##s (%s)",
                      iVar10 + 0x134,uVar11);
    }
    *(undefined4 **)(param_1 + 0x138) = *(undefined4 **)(param_1 + 0x130);
    puVar13 = *(undefined4 **)(param_1 + 0x130);
    while ((puVar15 = puVar13, puVar15 != (undefined4 *)0x0 &&
           (*(undefined4 **)(param_1 + 0x134) != puVar15))) {
      iVar10 = ResourceRecordAnswersQuestion(puVar5 + 1,puVar15);
      if (iVar10 != 0) {
        AnswerCurrentQuestionWithResourceRecord(param_1,puVar5,1);
      }
      puVar13 = *(undefined4 **)(param_1 + 0x138);
      if (*(undefined4 **)(param_1 + 0x138) == puVar15) {
        puVar13 = (undefined4 *)*puVar15;
        *(undefined4 **)(param_1 + 0x138) = puVar13;
      }
    }
    *(undefined4 *)(param_1 + 0x138) = 0;
  }
  FUN_0015ad5c(param_1,puVar5);
  return puVar5;
}
