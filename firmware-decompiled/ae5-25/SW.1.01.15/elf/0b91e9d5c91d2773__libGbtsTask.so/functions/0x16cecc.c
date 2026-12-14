// 功能：实现 CsrBtAvrcpSdpResultHandler：处理相关业务逻辑；调用 CsrCmnListSearchOffsetAddr、CsrBtAvrcpUtilGo2Idle、CsrBtAvrcpConfigRoleNoSupport、CsrBtUtilBllGetNofEntriesEx、CsrBtUtilSdrGetServiceUuid32AndResult，操作全局量 DAT_00000009、LAB_0016d0f2，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvrcpSdpResultHandler
// 地址：0x16cecc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpSdpResultHandler
               (undefined2 *param_1,int param_2,undefined4 param_3,undefined4 param_4,short param_5,
               short param_6)

{
  char cVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  void *pvVar10;
  short *psVar11;
  undefined4 uVar12;
  uint uVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  undefined1 **local_a8;
  uint local_a4;
  uint *local_a0;
  uint local_98;
  undefined4 local_7c;
  undefined4 uStack_78;
  int local_74;
  short local_70;
  undefined1 auStack_6e [2];
  undefined1 auStack_6c [2];
  undefined2 local_6a;
  ushort local_68;
  short local_66;
  int local_64;
  uint local_60;
  undefined1 *local_5c;
  uint local_58;
  char local_54 [20];
  char local_40 [8];
  ushort local_38;
  ushort local_36;
  void *local_34;
  void *local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  local_7c = param_3;
  uStack_78 = param_4;
  local_74 = param_2;
  uVar5 = CsrCmnListSearchOffsetAddr(param_1 + 0x26,8,&local_7c);
  *(undefined1 *)(param_1 + 0x10) = 0;
  if (uVar5 == 0) {
    if (param_5 == 3 && param_6 == 0xc) {
      CsrBtAvrcpUtilGo2Idle(param_1);
    }
  }
  else {
    cVar1 = *(char *)(uVar5 + 0x60);
    if (cVar1 == '\x01') {
      CsrBtAvrcpConfigRoleNoSupport(local_40);
      CsrBtAvrcpConfigRoleNoSupport(local_54);
      if (((param_5 == 0 && param_6 == 0xc) && (local_74 != 0)) &&
         (uVar6 = CsrBtUtilBllGetNofEntriesEx(), uVar6 != 0)) {
        uVar17 = 0;
        do {
          iVar7 = CsrBtUtilSdrGetServiceUuid32AndResult
                            (local_74,uVar17,&local_64,&local_70,auStack_6e,auStack_6c);
          iVar8 = local_74;
          if ((iVar7 != 0) && (local_70 == 0)) {
            if (local_64 == 0x110c) {
              uVar13 = uVar17 & 0xffff;
              iVar7 = CsrBtUtilSdrGetNofAttributes(local_74,uVar13);
              if ((iVar7 == 1) && (local_60 != 0)) {
                uVar16 = 0;
                local_98 = 0;
                bVar19 = false;
                do {
                  local_a0 = &local_58;
                  local_a8 = &local_5c;
                  psVar11 = (short *)CsrBtUtilSdrGetAttributePointer(iVar8,uVar13,uVar16,&local_6a);
                  if ((psVar11 != (short *)0x0) && (local_66 = psVar11[2], local_66 == 9)) {
                    local_66 = *psVar11;
                    uVar14 = local_66 - 10;
                    iVar7 = CsrBtUtilSdpExtractUint(psVar11 + 6,(uint)uVar14,local_a8,&local_68,0);
                    if ((iVar7 == 1) && (local_5c == &DAT_00000009)) {
                      uVar18 = (uint)uVar14 - (uint)local_68 & 0xffff;
                      local_98 = local_98 + local_68 & 0xffff;
                      iVar7 = CsrBtUtilSdpExtractUint
                                        (local_98 + 0xc + (int)psVar11,uVar18,local_a0,&local_68,1);
                      if (iVar7 == 1) {
                        local_98 = local_98 + local_68 & 0xffff;
                        iVar7 = CsrBtUtilSdpExtractUint
                                          (local_98 + 0xc + (int)psVar11,uVar18 - local_68 & 0xffff,
                                           local_a8,&local_68,1);
                        if (iVar7 == 1) {
                          local_98 = local_98 + local_68 & 0xffff;
                          uVar18 = local_58;
                          puVar2 = (undefined1 *)0x110e;
                          if (local_58 == 0x110e) {
                            bVar19 = true;
                            uVar18 = uVar5;
                            puVar2 = local_5c;
                          }
                          if (local_58 == 0x110e) {
                            *(short *)(uVar18 + 100) = (short)puVar2;
                          }
                        }
                      }
                    }
                  }
                  uVar16 = uVar16 + 1;
                } while (uVar16 < local_60);
                if (!bVar19) goto LAB_0016d0f2;
              }
              else {
                uVar16 = 0;
LAB_0016d0f2:
                *(undefined2 *)(uVar5 + 100) = 0x100;
              }
              local_a0 = &local_58;
              local_a8 = &local_5c;
              iVar7 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid
                                (iVar8,uVar13,0x311,local_a0);
              if (iVar7 == 1) {
                uVar3 = (undefined2)local_58;
              }
              else {
                uVar3 = 0;
              }
              *(undefined2 *)(uVar5 + 0x66) = uVar3;
              iVar7 = CsrBtUtilSdrGetStringAttributeFromAttributeUuid
                                (iVar8,uVar13,0x102,local_a8,&local_60);
              if (iVar7 == 1) {
                local_34 = (void *)CsrPmemAlloc((local_60 & 0xffff) + 1);
                memcpy(local_34,local_5c,local_60 & 0xffff);
                *(undefined1 *)((int)local_34 + (local_60 & 0xffff)) = 0;
              }
              else {
                local_34 = (void *)0x0;
              }
              pvVar10 = (void *)CsrBtUtilSdrGetStringAttributeFromAttributeUuid
                                          (iVar8,uVar13,0x100,local_a8,&local_60);
              if (pvVar10 == (void *)0x1) {
                local_30 = (void *)CsrPmemAlloc((local_60 & 0xffff) + 1);
                pvVar10 = memcpy(local_30,local_5c,local_60 & 0xffff);
                *(undefined1 *)((int)local_30 + (local_60 & 0xffff)) = 0;
              }
              else {
                local_34 = (void *)0x0;
              }
              iVar8 = local_74;
              local_38 = *(ushort *)(uVar5 + 100);
              local_36 = *(ushort *)(uVar5 + 0x66);
              uVar14 = param_1[0x24];
              local_40[0] = cVar1;
              if (uVar14 < 0x104) {
                *(undefined2 *)(uVar5 + 0xd0) = 0;
              }
              else {
                if (0x103 < local_38) {
                  bVar19 = (local_36 & 0xc5) != 0;
                  uVar4 = (ushort)pvVar10;
                  if (bVar19) {
                    uVar4 = *(ushort *)(uVar5 + 0xdc) | 0x40;
                    uVar16 = uVar5;
                  }
                  if (bVar19) {
                    *(ushort *)(uVar16 + 0xdc) = uVar4;
                  }
                }
                *(undefined2 *)(uVar5 + 0xd0) = 0;
                if ((0x105 < uVar14 && 0x105 < local_38) && ((int)((uint)local_36 << 0x17) < 0)) {
                  local_66 = 0;
                  local_68 = 0;
                  local_6a = 0;
                  local_60 = 0;
                  local_58 = 0;
                  local_5c = (undefined1 *)0x0;
                  iVar7 = CsrBtUtilSdrGetNofAttributes(local_74,uVar13,&local_60);
                  if ((iVar7 != 0) && (local_60 != 0)) {
                    uVar18 = 0;
                    uVar16 = 0;
                    bVar19 = false;
                    local_a4 = 0;
                    do {
                      psVar11 = (short *)CsrBtUtilSdrGetAttributePointer
                                                   (iVar8,uVar13,uVar18,&local_6a);
                      if ((psVar11 != (short *)0x0) && (local_66 = psVar11[2], local_66 == 0xd)) {
                        local_66 = *psVar11;
                        uVar14 = local_66 - 10;
                        iVar7 = CsrBtUtilSdpExtractUint
                                          (uVar16 + 0xc + (int)psVar11,(uint)uVar14,local_a8,
                                           &local_68,0);
                        if (iVar7 != 0) {
                          uVar16 = uVar16 + local_68 & 0xffff;
                          if (local_5c == &DAT_0000000d) {
                            for (uVar15 = (uint)uVar14 - (uint)local_68; uVar15 = uVar15 & 0xffff,
                                uVar15 != 0; uVar15 = uVar15 - local_68) {
                              while( true ) {
                                iVar7 = CsrBtUtilSdpExtractUint
                                                  (uVar16 + 0xc + (int)psVar11,uVar15,local_a0,
                                                   &local_68,1);
                                if (iVar7 == 0) goto LAB_0016d210;
                                uVar16 = uVar16 + local_68 & 0xffff;
                                uVar15 = uVar15 - local_68 & 0xffff;
                                iVar7 = CsrBtUtilSdpExtractUint
                                                  (uVar16 + 0xc + (int)psVar11,uVar15,local_a8,
                                                   &local_68,1);
                                if (iVar7 == 0) goto LAB_0016d210;
                                uVar15 = uVar15 - local_68 & 0xffff;
                                uVar16 = uVar16 + local_68 & 0xffff;
                                if (local_58 == 0x100) break;
                                if (uVar15 == 0) goto LAB_0016d210;
                              }
                              local_a4 = (uint)local_5c & 0xffff;
                              iVar7 = CsrBtUtilSdpExtractUint
                                                (uVar16 + 0xc + (int)psVar11,uVar15,local_a0,
                                                 &local_68,1);
                              if (iVar7 == 0) break;
                              uVar15 = uVar15 - local_68 & 0xffff;
                              uVar16 = uVar16 + local_68 & 0xffff;
                              if (local_58 == 8) {
                                bVar19 = true;
                                break;
                              }
                              iVar7 = CsrBtUtilSdpExtractUint
                                                (uVar16 + 0xc + (int)psVar11,uVar15,local_a8,
                                                 &local_68,1);
                              if (iVar7 == 0) break;
                              uVar16 = uVar16 + local_68 & 0xffff;
                            }
                          }
                        }
                      }
LAB_0016d210:
                      uVar18 = uVar18 + 1;
                    } while (uVar18 < local_60);
                    if (bVar19) {
                      *(undefined2 *)(uVar5 + 0xd0) = (undefined2)local_a4;
                      *(ushort *)(uVar5 + 0xdc) = *(ushort *)(uVar5 + 0xdc) | 0x100;
                    }
                  }
                }
              }
            }
            else if (local_64 == 0x110e) {
              local_54[0] = '\x01';
            }
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 != uVar6);
      }
      if (*(char *)(uVar5 + 0x1e) == '\x01') {
        uVar12 = 0;
        if (local_40[0] != '\0') {
          uVar12 = CsrMemDup(local_40,0x14);
        }
        *(undefined4 *)(param_1 + 0x18) = uVar12;
        uVar12 = 0;
        if (local_54[0] != '\0') {
          uVar12 = CsrMemDup(local_54,0x14);
        }
        *(undefined4 *)(param_1 + 0x1a) = uVar12;
        CsrBtAvrcpUtilConnect(uVar5);
      }
      else if (*(char *)(uVar5 + 0x1e) == '\x03') {
        CsrBtAvrcpRemoteFeaturesIndSend
                  (*param_1,*(undefined1 *)(uVar5 + 0x10),*(undefined4 *)(uVar5 + 8),
                   *(undefined4 *)(uVar5 + 0xc),local_40,local_54);
        if (*(short *)(uVar5 + 0xd0) != 0) {
          *(undefined1 *)(uVar5 + 0xd2) = 2;
          iVar8 = ap_is_log_enable();
          if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
            __android_log_print(4,&DAT_002fd634,0x312da4);
          }
          puVar9 = (undefined2 *)CsrPmemAlloc(0x14);
          *puVar9 = 0x200;
          uVar3 = CsrSchedTaskQueueGet();
          puVar9[1] = uVar3;
          *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(uVar5 + 0x10);
          uVar12 = *(undefined4 *)(uVar5 + 0xc);
          *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(uVar5 + 8);
          *(undefined4 *)(puVar9 + 6) = uVar12;
          uVar3 = param_1[0x32];
          puVar9[8] = *(undefined2 *)(uVar5 + 0xd0);
          puVar9[9] = uVar3;
          CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar9);
        }
      }
      *(undefined1 *)(uVar5 + 0x60) = 2;
    }
    else if ((cVar1 == '\x02') && (*(char *)(uVar5 + 0x1e) != '\x04')) {
      CsrBtAvrcpConnectCfmSend(*param_1,uVar5 + 8,0,0xff,0,0,0x8006,0x11,0);
      CsrCmnListElementRemove(param_1 + 0x26,uVar5);
      CsrBtAvrcpUtilGo2Idle(param_1);
    }
  }
  CsrBtUtilBllFreeLinkedList(&local_74,CsrBtUtilBllPfreeWrapper);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
