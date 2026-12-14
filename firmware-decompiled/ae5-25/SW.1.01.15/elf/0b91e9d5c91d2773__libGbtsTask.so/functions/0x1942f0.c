// 功能：实现 CsrBtSdGattHandler：处理相关业务逻辑；调用 block、CsrCmnListSearch、CsrCmnListIterateAllowRemove、CsrPmemAlloc、memset，使用字符串 "Changing currentDevice->gattDbState state fro…"，并访问全局量 DAT_001947b5，按多分支选择处理路径。
// 名称：CsrBtSdGattHandler
// 地址：0x1942f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00194500) */

void CsrBtSdGattHandler(int *param_1)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  void *pvVar8;
  ushort uVar9;
  int *piVar10;
  int iVar11;
  ushort uVar12;
  int iVar13;
  short sVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  int *unaff_r4;
  undefined4 uVar18;
  int *unaff_r6;
  short *psVar19;
  undefined1 uVar20;
  uint uVar21;
  int iVar22;
  ushort *puVar23;
  undefined4 uVar24;
  int *piVar25;
  bool bVar26;
  undefined8 uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  undefined4 local_3c;
  undefined1 local_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined4 local_34;
  undefined1 local_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  int *piStack_2c;
  uint local_28;
  int *piStack_24;
  undefined1 local_20;
  int *local_1c;

  piVar25 = __stack_chk_guard;
  psVar19 = (short *)*param_1;
  sVar14 = *psVar19;
  local_1c = __stack_chk_guard;
  if (sVar14 == -0x7fd1) {
    iVar11 = CsrCmnListSearch(param_1 + 5,CsrBtSdUtilCompareBdaddr,psVar19 + 6);
    if ((iVar11 != 0) && (*(int *)(iVar11 + 0xc4) != 0)) {
      if (local_1c == __stack_chk_guard) {
        uVar20 = 0xff;
        iVar17 = *(int *)(iVar11 + 0xc4);
        piStack_2c = __stack_chk_guard;
        CsrCmnListIterateAllowRemove(iVar17,&DAT_001947b5,*param_1);
        uVar15 = *(uint *)(iVar17 + 0x20);
        pvVar8 = (void *)0x0;
        if (uVar15 != 0) {
          uVar21 = uVar15 & 0xff;
          uVar20 = (undefined1)uVar15;
          pvVar8 = (void *)CsrPmemAlloc(uVar21 * 0x11);
          pvVar8 = memset(pvVar8,0,uVar21 * 0x11);
          piVar25 = *(int **)(iVar17 + 0x18);
          if (uVar21 != 0) {
            iVar17 = 0;
            do {
              uVar6 = piVar25[3];
              uVar18 = piVar25[4];
              uVar24 = piVar25[5];
              *(int *)((int)pvVar8 + iVar17) = piVar25[2];
              iVar13 = iVar17 + 0x11;
              *(undefined4 *)((int)pvVar8 + iVar17 + 4) = uVar6;
              *(undefined4 *)((int)pvVar8 + iVar17 + 8) = uVar18;
              *(undefined4 *)((int)pvVar8 + iVar17 + 0xc) = uVar24;
              *(undefined1 *)((int)pvVar8 + iVar17 + 0x10) = *(undefined1 *)(piVar25 + 6);
              piVar25 = (int *)*piVar25;
              iVar17 = iVar13;
            } while (iVar13 != ((uVar21 - 1 & 0xff) + 1) * 0x11);
          }
        }
        if ((iVar11 == param_1[4]) && (*(byte *)((int)param_1 + 6) - 0xd < 2)) {
          if (*(byte *)(iVar11 + 200) - 1 < 3) {
            uVar6 = CsrBtGattCancelReq_struct(param_1[0x2e],*(undefined4 *)(iVar11 + 0xb4));
            CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar6);
          }
          CsrBtSdGattDbCloseSearch(param_1,0xc,0xf);
        }
        else {
          FUN_00195614(iVar11,0xc,0xf);
        }
        local_34 = *(undefined4 *)(iVar11 + 8);
        uVar6 = *(undefined4 *)(iVar11 + 0xc);
        local_30 = (undefined1)uVar6;
        uStack_2f = (undefined1)((uint)uVar6 >> 8);
        uStack_2e = (undefined1)((uint)uVar6 >> 0x10);
        uStack_2d = (undefined1)((uint)uVar6 >> 0x18);
        local_38 = (undefined1)((*(uint *)(iVar11 + 0x18) & 0xfff) >> 0xb);
        puVar7 = (undefined2 *)CsrPmemAlloc(0x18);
        *(void **)(puVar7 + 8) = pvVar8;
        *(undefined1 *)(puVar7 + 10) = uVar20;
        *puVar7 = 0x12;
        puVar7[1] = 0xffff;
        tbdaddr_copy(puVar7 + 2,&local_38);
        CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar7);
        if (piStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_0019447c;
    }
switchD_00194326_caseD_8001:
    if (local_1c == __stack_chk_guard) {
      return;
    }
LAB_0019447c:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  bVar2 = *(byte *)((int)param_1 + 6);
  if (bVar2 != 0xd) {
    if (bVar2 == 0xe) {
      if (sVar14 == -0x7ff7) goto LAB_00194234;
      if (sVar14 == -0x7ff4) goto LAB_00193fb8;
    }
    else {
      switch(sVar14) {
      case -0x8000:
        if (*(undefined4 **)(psVar19 + 4) == &DAT_002e0000) {
          param_1[0x2e] = *(int *)(psVar19 + 2);
        }
        break;
      case -0x7ff7:
      case -0x7fda:
        goto switchD_00194326_caseD_8009;
      case -0x7ff5:
        goto LAB_0019402c;
      case -0x7ff4:
        goto switchD_00194326_caseD_800c;
      case -0x7ff2:
        le_search_resault(psVar19);
        return;
      case -0x7fef:
        if (bVar2 == 6) {
          iVar11 = param_1[4];
          iVar17 = *(int *)(iVar11 + 0xd0);
          uVar15 = 0;
          if (*(short *)(iVar11 + 0xce) != 0) {
            uVar21 = 0;
            do {
              iVar11 = CsrBtUuidCompare(iVar17,psVar19 + 8);
              if (iVar11 != 0) goto switchD_00194326_caseD_8001;
              iVar11 = param_1[4];
              uVar21 = uVar21 + 1;
              iVar17 = iVar17 + 0x11;
              uVar15 = (uint)*(ushort *)(iVar11 + 0xce);
            } while (uVar21 < uVar15);
          }
          CsrBtSdResizeDiList(iVar11,uVar15 + 1 & 0xffff);
          uVar24 = *(undefined4 *)(psVar19 + 10);
          iVar17 = *(int *)(param_1[4] + 0xd0);
          uVar18 = *(undefined4 *)(psVar19 + 0xc);
          uVar6 = *(undefined4 *)(psVar19 + 0xe);
          iVar11 = (uint)*(ushort *)(param_1[4] + 0xce) * 0x11;
          iVar13 = iVar17 + iVar11;
          *(undefined4 *)(iVar17 + iVar11) = *(undefined4 *)(psVar19 + 8);
          *(undefined4 *)(iVar13 + 4) = uVar24;
          *(undefined4 *)(iVar13 + 8) = uVar18;
          *(undefined4 *)(iVar13 + 0xc) = uVar6;
          *(char *)(iVar13 + 0x10) = (char)psVar19[0x10];
          *(short *)(param_1[4] + 0xce) = *(short *)(param_1[4] + 0xce) + 1;
        }
        break;
      case -0x7fee:
        if (bVar2 == 6) {
          if ((param_1[0x23] & 1U) == 0) {
            memset(&uStack_2f,0,0x10);
            local_30 = 2;
            uStack_2e = 0x2a;
            local_38 = local_20;
            piVar5 = (int *)CsrBtGattReadByUuidReq_struct
                                      (param_1[0x2e],*(undefined4 *)(param_1[4] + 0xb4),1,0xffff,
                                       CONCAT13(uStack_2d,CONCAT12(0x2a,CONCAT11(uStack_2f,2))),
                                       piStack_2c,local_28);
            if (local_1c == __stack_chk_guard) goto LAB_000dfd6c;
            goto LAB_0019447c;
          }
code_r0x00194516:
          iVar11 = param_1[4];
          goto LAB_000e24ec;
        }
        break;
      case -0x7fe5:
        CsrBtSdUtilInfoRemoveTag(param_1,param_1 + 4,8);
        CsrBtSdUtilInfoUpdateTag(param_1,param_1 + 4,9,psVar19[7],*(undefined4 *)(psVar19 + 8));
        bVar26 = local_1c == __stack_chk_guard;
        *(uint *)(param_1[4] + 0x18) = *(uint *)(param_1[4] + 0x18) | 0x10;
        if (bVar26) {
          CsrBtSdUtilUpdateTrustedDeviceList();
          return;
        }
        goto LAB_0019447c;
      case -0x7fe4:
        bVar26 = 6 < bVar2;
        if (bVar2 != 7) {
          bVar26 = bVar2 != 4;
        }
        if (bVar26 && (bVar2 != 7 && bVar2 != 5)) goto code_r0x00194516;
      }
    }
    goto switchD_00194326_caseD_8001;
  }
  switch(sVar14) {
  case -0x7ff7:
  case -0x7fda:
switchD_00194326_caseD_8009:
LAB_00194234:
    iVar17 = *param_1;
    if (*(undefined4 **)(iVar17 + 8) != &DAT_002e0000) {
      if ((char)param_1[2] == '\x01') {
LAB_000dfe40:
        local_1c = piVar25;
        CsrBtSdCmReadRemoteNameContinue();
        return;
      }
      if (*(char *)((int)param_1 + 6) == '\r') {
        uVar3 = *(undefined2 *)(iVar17 + 10);
        uVar4 = *(undefined2 *)(iVar17 + 8);
      }
      else {
        if (*(char *)((int)param_1 + 6) != '\x0e') {
          FUN_00193f34(param_1,*(undefined2 *)(iVar17 + 8),*(undefined2 *)(iVar17 + 10));
          return;
        }
        uVar3 = *(undefined2 *)(param_1[4] + 0xcc);
        uVar4 = *(undefined2 *)(param_1[4] + 0xca);
      }
LAB_000e19ac:
      local_1c = piVar25;
      CsrBtSdGattDbSearchCleanup(param_1,uVar4,uVar3);
      return;
    }
    iVar11 = param_1[4];
    *(undefined4 *)(iVar11 + 0xb4) = *(undefined4 *)(iVar17 + 0xc);
    if ((*(char *)((int)param_1 + 6) != '\x0e') && (*(char *)((int)param_1 + 6) != '\a')) {
      if (piVar25 == __stack_chk_guard) {
        return;
      }
LAB_001942e2:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if (piVar25 != __stack_chk_guard) goto LAB_001942e2;
LAB_000e24ec:
    piVar25 = __stack_chk_guard;
    if (*(int *)(iVar11 + 0xb4) == 0) {
      return;
    }
    piVar5 = (int *)CsrBtGattDisconnectReq_struct(param_1[0x2e]);
    if (piVar25 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    goto LAB_000dfd6c;
  default:
    if (*(int *)(param_1[4] + 0xb4) == 0) goto switchD_00194326_caseD_8001;
    break;
  case -0x7ff5:
LAB_0019402c:
    piVar10 = (int *)*param_1;
    if ((undefined4 *)piVar10[2] != &DAT_002e0000) {
      iVar11 = param_1[4];
      *(undefined4 *)(iVar11 + 0xb4) = 0;
      piVar5 = param_1;
      if ((char)param_1[2] == '\x01') {
        if (piVar25 != __stack_chk_guard) goto LAB_001941ca;
        goto LAB_000dfe40;
      }
      if (*(char *)((int)param_1 + 6) != '\r') {
        if (*(char *)((int)param_1 + 6) == '\x0e') {
          if (piVar25 == __stack_chk_guard) {
            uVar3 = *(undefined2 *)(iVar11 + 0xcc);
            uVar4 = *(undefined2 *)(iVar11 + 0xca);
            goto LAB_000e19ac;
          }
        }
        else if (piVar25 == __stack_chk_guard) {
          FUN_00193f34(param_1,(short)piVar10[2],*(undefined2 *)((int)piVar10 + 10));
          return;
        }
LAB_001941ca:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(piVar5,piVar10,piVar25);
      }
      if (piVar25 != __stack_chk_guard) goto LAB_001941ca;
      uVar3 = *(undefined2 *)((int)piVar10 + 10);
      uVar4 = (undefined2)piVar10[2];
      goto LAB_000e19ac;
    }
    cVar1 = *(char *)((int)param_1 + 6);
    if (cVar1 != '\r') {
      if (cVar1 == '\x0e') {
        piVar5 = (int *)CsrBtGattDisconnectReq_struct
                                  (param_1[0x2e],*(undefined4 *)(param_1[4] + 0xb4));
      }
      else if (cVar1 == '\x06') {
        memset(&uStack_2f,0,0x10);
        local_30 = 2;
        uStack_2e = 0x28;
        piVar5 = (int *)CsrBtGattDiscoverServicesReq_struct
                                  (param_1[0x2e],*(undefined4 *)(param_1[4] + 0xb4),
                                   CONCAT13(uStack_2d,CONCAT12(0x28,CONCAT11(uStack_2f,2))),
                                   piStack_2c,local_28,piStack_24,local_20);
      }
      else {
        if (cVar1 != '\x03') {
          return;
        }
        memset(&uStack_2f,0,0x10);
        local_30 = 2;
        uStack_2e = 0x2a;
        local_38 = local_20;
        piVar5 = (int *)CsrBtGattReadByUuidReq_struct
                                  (param_1[0x2e],*(undefined4 *)(param_1[4] + 0xb4),1,0xffff,
                                   CONCAT13(uStack_2d,CONCAT12(0x2a,CONCAT11(uStack_2f,2))),
                                   piStack_2c,local_28);
      }
      piVar10 = local_1c;
      piVar25 = piVar5;
      if (local_1c != __stack_chk_guard) goto LAB_001941ca;
      goto LAB_000dfd6c;
    }
    local_34 = 0;
    local_38 = 1;
    uStack_37 = 0;
    uStack_36 = 0;
    uStack_35 = 0;
    uVar6 = CsrBtGattParamConnUpdateReq_struct
                      (param_1[0x2e],*(undefined4 *)(param_1[4] + 0xb4),6,0x28,0,0x800,0);
    uVar27 = CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar6);
    piVar10 = (int *)((ulonglong)uVar27 >> 0x20);
    piVar5 = (int *)uVar27;
    piVar25 = local_1c;
    if (local_1c != __stack_chk_guard) goto LAB_001941ca;
    goto LAB_000e6eb8;
  case -0x7ff4:
switchD_00194326_caseD_800c:
LAB_00193fb8:
    if ((char)param_1[2] == '\x01') {
      CsrBtSdCmReadRemoteNameContinue();
    }
    else if ((char)param_1[2] == '\x02') {
      if (*(char *)((int)param_1 + 6) == '\r') {
        CsrBtSdGattDbSearchCleanup
                  (param_1,*(undefined2 *)(*param_1 + 8),*(undefined2 *)(*param_1 + 10));
      }
      else if (*(char *)((int)param_1 + 6) == '\x0e') {
        CsrBtSdGattDbSearchCleanup
                  (param_1,*(undefined2 *)(param_1[4] + 0xca),*(undefined2 *)(param_1[4] + 0xcc));
      }
      else {
        FUN_00193f34(param_1,0xf,9);
      }
    }
    bVar26 = piVar25 != __stack_chk_guard;
    *(undefined4 *)(param_1[4] + 0xb4) = 0;
    if (bVar26) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case -0x7fd6:
  case -0x7fd2:
  case -0x7fcf:
    goto switchD_00194326_caseD_8001;
  }
  puVar23 = (ushort *)*param_1;
  iVar17 = param_1[4];
  iVar13 = *(int *)(iVar17 + 0xc4);
  piStack_2c = __stack_chk_guard;
  uVar6 = *(undefined4 *)(iVar17 + 0xb4);
  iVar11 = *puVar23 - 0x8011;
  iVar22 = param_1[0x2e];
  piStack_24 = unaff_r4;
  local_1c = unaff_r6;
  switch(iVar11) {
  case 0:
    uVar28 = FUN_00194884(iVar13,*(undefined4 *)(puVar23 + 8),*(undefined4 *)(puVar23 + 10),
                          *(undefined4 *)(puVar23 + 0xc),*(undefined4 *)(puVar23 + 0xe),
                          *(uint *)(puVar23 + 0x10) & 0xff,puVar23[6],puVar23[7],0);
    break;
  case 1:
    uVar9 = puVar23[4];
    if (uVar9 != 0) {
      uVar12 = puVar23[5];
      goto LAB_000e4fc8;
    }
    uVar27 = CsrCmnListElementGetFirst(iVar13);
    uVar18 = (undefined4)((ulonglong)uVar27 >> 0x20);
    piVar25 = (int *)uVar27;
    for (piVar5 = piVar25; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      if ((piVar5[9] == 0) && (piVar5[0xf] == 0)) {
        *(int **)(iVar13 + 0x30) = piVar5;
        piVar5 = (int *)CsrBtGattFindInclServicesReq_struct
                                  (iVar22,uVar6,*(undefined2 *)((int)piVar5 + 0x1a),
                                   (short)piVar5[0x13]);
        goto LAB_001950fa;
      }
    }
    iVar17 = param_1[4];
    *(undefined4 *)(iVar13 + 0x30) = 0;
    goto LAB_00195002;
  case 2:
    iVar11 = CsrCmnListElementAddLast(*(int *)(iVar13 + 0x30) + 0x1c,0x40);
    uVar9 = puVar23[6];
    *(ushort *)(iVar11 + 0x1a) = puVar23[0x10];
    *(ushort *)(iVar11 + 0x1c) = uVar9;
    *(char *)(iVar11 + 0x1e) = (char)puVar23[7];
    uVar24 = *(undefined4 *)((int)puVar23 + 0x1b);
    uVar6 = *(undefined4 *)((int)puVar23 + 0x13);
    uVar28 = *(ulonglong *)((int)puVar23 + 0xf);
    uVar18 = *(undefined4 *)((int)puVar23 + 0x17);
    *(undefined4 *)(iVar11 + 8) = *(undefined4 *)((int)puVar23 + 0xf);
    *(undefined4 *)(iVar11 + 0xc) = uVar6;
    *(undefined4 *)(iVar11 + 0x10) = uVar18;
    *(undefined4 *)(iVar11 + 0x14) = uVar24;
    *(undefined1 *)(iVar11 + 0x18) = *(undefined1 *)((int)puVar23 + 0x1f);
    break;
  case 3:
    if (*(undefined4 **)(puVar23 + 4) == &DAT_002e0000 ||
        *(undefined4 **)(puVar23 + 4) == (undefined4 *)((int)&DAT_002d0008 + 2)) {
      uVar18 = CsrCmnListElementGetFirst(*(int *)(iVar13 + 0x30) + 0x1c);
      *(undefined4 *)(iVar13 + 0x34) = uVar18;
      uVar28 = FUN_00194af0(iVar13 + 0x30,uVar18,iVar22,uVar6);
      goto LAB_00194f42;
    }
    uVar9 = puVar23[4];
    uVar12 = puVar23[5];
    if (uVar9 != 0) goto LAB_000e4fc8;
    uVar18 = 0;
    piVar25 = param_1;
    if (uVar12 != 0xf) goto LAB_000e4fc8;
LAB_00195002:
    uVar28 = CONCAT44(uVar18,piVar25);
    cVar1 = *(char *)(iVar17 + 200);
    if (cVar1 == '\x02') {
      uVar29 = ap_is_log_enable();
      uVar28 = uVar29 & 0xffffffff00000000;
      if (((int)uVar29 != 0) && (uVar28 = get_log_level(), 1 < (int)uVar28)) {
        uVar28 = __android_log_print(4,&DAT_002fd634,
                                     "Changing currentDevice->gattDbState state from %d to %d",
                                     *(undefined1 *)(iVar17 + 200),5);
      }
      *(undefined1 *)(iVar17 + 200) = 5;
    }
    else if (cVar1 == '\x03') {
      uVar29 = ap_is_log_enable();
      uVar28 = uVar29 & 0xffffffff00000000;
      if (((int)uVar29 != 0) && (uVar28 = get_log_level(), 1 < (int)uVar28)) {
        uVar28 = __android_log_print(4,&DAT_002fd634,
                                     "Changing currentDevice->gattDbState state from %d to %d",
                                     *(undefined1 *)(iVar17 + 200),2);
      }
      *(undefined1 *)(iVar17 + 200) = 2;
    }
    else if (cVar1 == '\x01') {
      uVar29 = ap_is_log_enable();
      uVar28 = uVar29 & 0xffffffff00000000;
      if (((int)uVar29 != 0) && (uVar28 = get_log_level(), 1 < (int)uVar28)) {
        uVar28 = __android_log_print(4,&DAT_002fd634,
                                     "Changing currentDevice->gattDbState state from %d to %d",
                                     *(undefined1 *)(iVar17 + 200),4);
      }
      *(undefined1 *)(iVar17 + 200) = 4;
    }
    piVar5 = piStack_2c;
    if (piStack_2c != __stack_chk_guard) goto LAB_001951d2;
    unaff_r4 = piStack_24;
LAB_000e6eb8:
    piVar25 = __stack_chk_guard;
    iVar11 = param_1[4];
    iVar17 = *(int *)(iVar11 + 0xc4);
    piStack_24 = __stack_chk_guard;
    switch(*(undefined1 *)(iVar11 + 200)) {
    case 1:
    case 4:
      if (*(int **)(iVar17 + 0x3c) == (int *)0x0) {
        iVar13 = *(int *)(iVar17 + 0x18);
        *(int *)(iVar17 + 0x3c) = iVar13;
      }
      else {
        iVar13 = **(int **)(iVar17 + 0x3c);
        *(int *)(iVar17 + 0x3c) = iVar13;
      }
      if (iVar13 == 0) {
        if (piVar25 != __stack_chk_guard) goto LAB_00194e8c;
        goto LAB_00194ddc;
      }
      if (*(char *)(iVar13 + 8) == '\x02') {
        uVar3 = *(undefined2 *)(iVar13 + 9);
        memset(&uStack_37,0,0x10);
        iVar17 = param_1[0x2e];
        uVar6 = CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,local_30)));
        uStack_36 = (undefined1)((ushort)uVar3 >> 8);
        uVar18 = *(undefined4 *)(iVar11 + 0xb4);
        uStack_37 = (undefined1)uVar3;
        uVar20 = (undefined1)local_28;
        local_38 = 2;
      }
      else {
        uVar24 = *(undefined4 *)(iVar13 + 9);
        iVar17 = param_1[0x2e];
        uVar18 = *(undefined4 *)(iVar11 + 0xb4);
        uVar6 = *(undefined4 *)(iVar13 + 0x11);
        uStack_2f = (undefined1)uVar6;
        uStack_2e = (undefined1)((uint)uVar6 >> 8);
        uStack_2d = (undefined1)((uint)uVar6 >> 0x10);
        local_30 = (undefined1)((uint)*(undefined4 *)(iVar13 + 0xd) >> 0x18);
        piStack_2c._1_3_ = (undefined3)*(undefined4 *)(iVar13 + 0x15);
        piStack_2c = (int *)CONCAT31(piStack_2c._1_3_,(char)((uint)uVar6 >> 0x18));
        local_28._0_1_ = (undefined1)((uint)*(undefined4 *)(iVar13 + 0x15) >> 0x18);
        uVar6 = CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,local_30)));
        local_38 = 0x10;
        uStack_37 = (undefined1)uVar24;
        uStack_36 = (undefined1)((uint)uVar24 >> 8);
        uStack_35 = (undefined1)((uint)uVar24 >> 0x10);
        local_34._0_1_ = (undefined1)((uint)uVar24 >> 0x18);
        local_34 = CONCAT31((int3)*(undefined4 *)(iVar13 + 0xd),(undefined1)local_34);
        uVar20 = (undefined1)local_28;
      }
      uVar6 = CsrBtGattDiscoverServicesReq_struct
                        (iVar17,uVar18,
                         CONCAT13(uStack_35,CONCAT12(uStack_36,CONCAT11(uStack_37,local_38))),
                         local_34,uVar6,piStack_2c,uVar20);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar6);
      iVar17 = ap_is_log_enable();
      if ((iVar17 != 0) && (iVar17 = get_log_level(), 1 < iVar17)) {
        __android_log_print(4,&DAT_002fd634,
                            "Changing currentDevice->gattDbState state from %d to %d",
                            *(undefined1 *)(iVar11 + 200),1);
      }
      *(undefined1 *)(iVar11 + 200) = 1;
      break;
    case 3:
      iVar13 = ap_is_log_enable();
      if ((iVar13 != 0) && (iVar13 = get_log_level(), 1 < iVar13)) {
        __android_log_print(4,&DAT_002fd634,
                            "Changing currentDevice->gattDbState state from %d to %d",
                            *(undefined1 *)(iVar11 + 200),2);
      }
      *(undefined1 *)(iVar11 + 200) = 2;
    case 2:
      memset(&uStack_37,0,0x10);
      local_38 = 2;
      uStack_36 = 0x28;
      uVar6 = CsrBtGattDiscoverServicesReq_struct
                        (param_1[0x2e],*(undefined4 *)(iVar11 + 0xb4),
                         CONCAT13(uStack_35,CONCAT12(0x28,CONCAT11(uStack_37,2))),local_34,
                         CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,local_30))),
                         piStack_2c,local_28 & 0xff);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar6);
      *(undefined4 *)(iVar17 + 0x3c) = 0;
      break;
    case 5:
LAB_00194ddc:
      uVar9 = 0;
      uVar12 = 0xf;
LAB_000e4fc8:
      CsrBtSdGattDbCloseSearch(param_1,uVar9,uVar12);
      return;
    default:
      local_1c = unaff_r4;
      piVar5 = (int *)CsrBtGattDisconnectReq_struct(param_1[0x2e],*(undefined4 *)(iVar11 + 0xb4));
      if (piStack_24 == __stack_chk_guard) {
LAB_000dfd6c:
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,piVar5);
        return;
      }
      goto LAB_00194e8c;
    }
    if (piStack_24 == __stack_chk_guard) {
      return;
    }
LAB_00194e8c:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 4:
    iVar11 = CsrCmnListElementAddLast(*(int *)(iVar13 + 0x34) + 0x28,0x24);
    uVar3 = *(undefined2 *)(*(int *)(iVar13 + 0x34) + 0x1a);
    *(ushort *)(iVar11 + 0x1c) = puVar23[0xf];
    *(undefined2 *)(iVar11 + 0x1a) = uVar3;
    uVar6 = *(undefined4 *)(puVar23 + 8);
    uVar28 = *(ulonglong *)(puVar23 + 6);
    uVar18 = *(undefined4 *)(puVar23 + 10);
    uVar24 = *(undefined4 *)(puVar23 + 0xc);
    *(int *)(iVar11 + 8) = (int)*(ulonglong *)(puVar23 + 6);
    *(undefined4 *)(iVar11 + 0xc) = uVar6;
    *(undefined4 *)(iVar11 + 0x10) = uVar18;
    *(undefined4 *)(iVar11 + 0x14) = uVar24;
    *(char *)(iVar11 + 0x18) = (char)*(undefined4 *)(puVar23 + 0xe);
    break;
  case 5:
    uVar18 = CsrCmnListElementGetFirst(*(int *)(iVar13 + 0x34) + 0x28);
    *(undefined4 *)(iVar13 + 0x38) = uVar18;
    uVar28 = FUN_00194b70(iVar13,iVar22,uVar6);
    goto LAB_00194f42;
  case 6:
    uVar6 = FUN_00194884(iVar13,*(undefined4 *)(puVar23 + 9),*(undefined4 *)(puVar23 + 0xb),
                         *(undefined4 *)(puVar23 + 0xd),*(undefined4 *)(puVar23 + 0xf),
                         (char)puVar23[0x11],puVar23[7],puVar23[8],1);
    uVar28 = CsrCmnListElementAddLast(*(int *)(iVar13 + 0x30) + 0x34,0xc);
    *(undefined4 *)((int)uVar28 + 8) = uVar6;
    break;
  case 7:
    memset((void *)((int)register0x00000054 + -0x3f),0,0x10);
    piVar5 = (int *)CsrBtGattDiscoverCharacReq_struct
                              (iVar22,uVar6,0x280302,local_3c,
                               CONCAT13(uStack_35,CONCAT12(uStack_36,CONCAT11(uStack_37,local_38))),
                               local_34,local_30,*(undefined2 *)(*(int *)(iVar13 + 0x30) + 0x1a),
                               *(undefined2 *)(*(int *)(iVar13 + 0x30) + 0x4c));
LAB_001950fa:
    uVar28 = CONCAT44(piStack_2c,piVar5);
    if (piStack_2c == __stack_chk_guard) goto LAB_000dfd6c;
    goto LAB_001951d2;
  case 8:
    if (*(undefined4 **)(puVar23 + 4) == &DAT_002e0000) {
      iVar11 = *(int *)(iVar13 + 0x34);
      uVar9 = puVar23[8];
      *(undefined4 *)(iVar11 + 0x24) = *(undefined4 *)(puVar23 + 10);
      *(ushort *)(iVar11 + 0x20) = uVar9;
      puVar23[10] = 0;
      puVar23[0xb] = 0;
    }
    iVar11 = **(int **)(iVar13 + 0x34);
    local_1c = __stack_chk_guard;
    if (iVar11 == 0) {
      if (**(int **)(iVar13 + 0x30) == 0) {
        sVar14 = -1;
      }
      else {
        sVar14 = *(short *)(**(int **)(iVar13 + 0x30) + 0x1a) + -1;
      }
    }
    else {
      sVar14 = *(short *)(iVar11 + 0x1c) + -1;
    }
    piVar5 = (int *)CsrBtGattDiscoverCharacDescriptorsReq_struct
                              (iVar22,uVar6,*(short *)((int)*(int **)(iVar13 + 0x34) + 0x1a) + 1,
                               sVar14);
    if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    goto LAB_000dfd6c;
  default:
    uVar12 = 0xf;
    uVar9 = 10;
    goto LAB_000e4fc8;
  case 0x12:
    puVar16 = *(undefined4 **)(iVar13 + 0x38);
    piVar5 = param_1;
    if (*(undefined4 **)(puVar23 + 4) == &DAT_002e0000) {
      iVar11 = *(int *)(puVar23 + 10);
      piVar25 = (int *)0x0;
      piVar5 = (int *)(uint)puVar23[8];
    }
    uVar18 = *puVar16;
    if (*(undefined4 **)(puVar23 + 4) == &DAT_002e0000) {
      puVar16[8] = iVar11;
      *(short *)((int)puVar16 + 0x1e) = (short)piVar5;
      *(int **)(puVar23 + 10) = piVar25;
    }
    *(undefined4 *)(iVar13 + 0x38) = uVar18;
    uVar28 = FUN_00194b70(iVar13,iVar22,uVar6);
LAB_00194f42:
    uVar18 = (undefined4)(uVar28 >> 0x20);
    if ((int)uVar28 == 0) {
      iVar17 = param_1[4];
      piVar25 = (int *)0x0;
      goto LAB_00195002;
    }
  }
  piVar5 = piStack_2c;
  if (piStack_2c == __stack_chk_guard) {
    return;
  }
LAB_001951d2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((int)uVar28,(int)(uVar28 >> 0x20),piVar5);
}
