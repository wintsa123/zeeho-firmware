// 功能：实现 CsrBtHfHandleMultipleAtCommand：解析输入并执行相应处理流程；调用 CsrBtHfSetCurrentConnIndexFromConnId、print_hex、CsrPmemFree、CsrMessageQueuePop、CsrBtHfCommonAtCmdPrimReqHandler，使用字符串 "REV AT:"，并访问全局量 LAB_00175dc0，按多分支选择处理路径。
// 名称：CsrBtHfHandleMultipleAtCommand
// 地址：0x175d58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfHandleMultipleAtCommand(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  void *pvVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
  char *__s;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  bool bVar21;
  char *local_44;
  short local_32;
  int local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  CsrBtHfSetCurrentConnIndexFromConnId();
  iVar11 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
  puVar12 = *(undefined1 **)(iVar11 + 0x84);
  if (puVar12 != (undefined1 *)0x0) {
    print_hex("REV AT:",*(undefined4 *)(puVar12 + 0xc),*(undefined2 *)(puVar12 + 8));
    if (*(short *)(puVar12 + 8) != 0) {
      uVar14 = 0;
      local_44 = "+VGM";
      uVar15 = 0;
LAB_00175dc0:
      iVar8 = *(int *)(puVar12 + 0xc);
      uVar16 = uVar15;
      if (((*(char *)(iVar8 + uVar14) == '\r' || *(char *)(iVar8 + uVar14) == '\n') &&
          (uVar16 = uVar14 & 0xffff, 1 < (int)(uVar14 - uVar15))) && (uVar15 + 1 < uVar14)) {
        puVar2 = (undefined1 *)(uVar15 + 1 + iVar8);
LAB_00175de0:
        puVar9 = puVar2 + 1;
        switch(*puVar2) {
        case 9:
        case 10:
        case 0xd:
        case 0x20:
          goto switchD_00175dea_caseD_9;
        default:
          uVar17 = uVar15;
          if (!(*(char *)(iVar8 + uVar15) != '\r' && *(char *)(iVar8 + uVar15) != '\n'))
          goto LAB_00175e72;
          goto LAB_00176110;
        }
      }
LAB_00175e0e:
      puVar2 = (undefined1 *)0x0;
      goto LAB_00175e10;
    }
LAB_00175e20:
    CsrPmemFree(*(undefined4 *)(puVar12 + 0xc));
    iVar8 = *(int *)(iVar11 + 0x88);
    *(undefined4 *)(puVar12 + 0xc) = 0;
    if ((iVar8 == 0) || (*(uint *)(iVar11 + 0x1c) < 10)) {
      iVar8 = CsrMessageQueuePop(puVar12 + 4,&local_32,&local_30);
      if (iVar8 == 0) {
        *puVar12 = 1;
      }
      else if (local_32 == 0x10e) {
        *puVar12 = 1;
        param_1[10] = 0x10e;
        CsrPmemFree(*(undefined4 *)(param_1 + 8));
        *(int *)(param_1 + 8) = local_30;
        CsrBtHfCommonAtCmdPrimReqHandler(param_1);
      }
      else {
        uVar7 = FindCurrentCmdFromPayload(*(undefined4 *)(local_30 + 0xc));
        *(undefined4 *)(iVar11 + 0x88) = uVar7;
        CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,local_32,local_30);
        if (-1 < *(int *)(param_1 + 0x1e) << 0xf) {
          iVar11 = *(int *)(iVar11 + 0x84);
          goto LAB_001760de;
        }
      }
    }
    else {
      iVar11 = *(int *)(iVar11 + 0x84);
      if ((*(int *)(iVar11 + 0x14) == 0) && (-1 < *(int *)(param_1 + 0x1e) << 0xf)) {
LAB_001760de:
        uVar7 = CsrSchedTimerSet((uint)*(byte *)(param_1 + 0x32) * 1000000,CsrBtHfAtResponseTimeout,
                                 param_1[0x14],param_1);
        *(undefined4 *)(iVar11 + 0x14) = uVar7;
        if (local_2c == __stack_chk_guard) {
          return;
        }
        goto LAB_0017610c;
      }
    }
  }
  if (local_2c == __stack_chk_guard) {
    return;
  }
LAB_0017610c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00175e72:
  do {
    uVar17 = uVar17 + 1 & 0xffff;
  } while (*(char *)(iVar8 + uVar17) == '\r' || *(char *)(iVar8 + uVar17) == '\n');
  if (uVar15 < uVar17) {
    uVar15 = (uVar16 - uVar15) + 3;
  }
  else {
LAB_00176110:
    uVar15 = (uVar16 - uVar15) + 4;
  }
  uVar15 = uVar15 & 0xffff;
  iVar8 = uVar15 + 1;
  puVar2 = (undefined1 *)CsrPmemAlloc(iVar8);
  *puVar2 = 0xd;
  puVar2[1] = 10;
  memcpy(puVar2 + 2,(void *)(*(int *)(puVar12 + 0xc) + uVar17),uVar15 - 4);
  puVar2[uVar15 - 2] = 0xd;
  puVar2[uVar15 - 1] = 10;
  puVar2[uVar15] = 0;
  iVar13 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
  if ((*(uint *)(param_1 + 0x1e) & 0x10000) == 0) {
    uVar3 = 4;
    uVar17 = 0;
    __s = local_44;
    do {
      if (uVar3 <= uVar15) {
        uVar3 = uVar3 & 0xffff;
        if (uVar3 == 0 || uVar15 == 0) {
          uVar18 = 0;
          uVar19 = uVar18;
        }
        else {
          uVar19 = 0;
          uVar18 = 0;
          do {
            while (uVar10 = (uint)(byte)puVar2[uVar18],
                  uVar10 - 9 < 2 || (uVar10 == 0x20 || uVar10 == 0xd)) {
              uVar18 = uVar18 + 1 & 0xffff;
            }
            if (uVar10 - 0x61 < 0x1a) {
              uVar10 = uVar10 & 0xdf;
            }
            if ((byte)__s[uVar19] != uVar10) goto LAB_00175fa6;
            uVar18 = uVar18 + 1 & 0xffff;
            uVar19 = uVar19 + 1 & 0xffff;
            bVar21 = uVar18 <= uVar15;
            bVar20 = uVar15 == uVar18;
            if (bVar21 && !bVar20) {
              bVar21 = uVar19 <= uVar3;
              bVar20 = uVar3 == uVar19;
            }
          } while (bVar21 && !bVar20);
        }
        while ((uVar18 < uVar15 &&
               (uVar10 = (uint)(byte)puVar2[uVar18],
               uVar10 - 9 < 2 || (uVar10 == 0x20 || uVar10 == 0xd)))) {
          uVar18 = uVar18 + 1 & 0xffff;
        }
        if (uVar3 == uVar19) goto LAB_00175fce;
      }
LAB_00175fa6:
      uVar17 = uVar17 + 1 & 0xff;
      __s = *(char **)(&DAT_00466994 + uVar17 * 0xc);
      if (__s == (char *)0x0) goto LAB_00176086;
      uVar3 = strlen(__s);
    } while( true );
  }
  puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
  *puVar5 = 0x8028;
  pvVar6 = (void *)CsrPmemAlloc(iVar8);
  *(void **)(puVar5 + 4) = pvVar6;
  memcpy(pvVar6,puVar2,uVar15);
  *(undefined1 *)(*(int *)(puVar5 + 4) + uVar15) = 0;
  uVar1 = *param_1;
  *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(iVar13 + 8);
  CsrSchedMessagePut(uVar1,0x10e,puVar5);
  *(undefined4 *)(iVar13 + 0x88) = 0;
LAB_00175e10:
  uVar14 = uVar14 + 1;
  CsrPmemFree(puVar2);
  uVar15 = uVar16;
  if (*(ushort *)(puVar12 + 8) <= uVar14) goto LAB_00175e20;
  goto LAB_00175dc0;
LAB_00176086:
  uVar18 = 0;
LAB_00175fce:
  if ((((&DAT_00466990)[uVar17 * 0xc] == -1) ||
      (iVar4 = (**(code **)(&DAT_00466998 + uVar17 * 0xc))(param_1,puVar2 + uVar18), iVar4 == 0)) &&
     (iVar4 = IsSlcEstablished(param_1), iVar4 != 0)) {
    puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
    *puVar5 = 0x8028;
    pvVar6 = (void *)CsrPmemAlloc(iVar8);
    *(void **)(puVar5 + 4) = pvVar6;
    memcpy(pvVar6,puVar2,uVar15);
    *(undefined1 *)(*(int *)(puVar5 + 4) + uVar15) = 0;
    uVar1 = *param_1;
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(iVar13 + 8);
    CsrSchedMessagePut(uVar1,0x10e,puVar5);
  }
  goto LAB_00175e10;
switchD_00175dea_caseD_9:
  puVar2 = puVar9;
  if (uVar14 <= (uint)((int)puVar9 - iVar8)) goto LAB_00175e0e;
  goto LAB_00175de0;
}
