// 功能：实现 CsrBtGattAttAccessIndHandler：处理相关业务逻辑；调用 CsrBtGattAccessIndGetParams、CsrCmnListSearch、CsrCmnListIterate、CsrPmemAlloc、CsrSchedMessagePut，操作全局量 LAB_002d3a52、LAB_002d399e，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattAttAccessIndHandler
// 地址：0x2d38ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttAccessIndHandler(void *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  short sVar3;
  undefined1 uVar4;
  ushort uVar5;
  short sVar6;
  size_t __n;
  int iVar7;
  uint uVar8;
  int iVar9;
  void *__s;
  undefined2 *puVar10;
  short *psVar11;
  undefined4 uVar12;
  int iVar13;
  ushort uVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined2 uVar17;
  int iVar18;
  uint uVar19;
  short sVar20;
  uint uVar21;
  bool bVar22;
  short local_52;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  short local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  int local_2c;

  iVar13 = *(int *)((int)param_1 + 0xc);
  local_2c = __stack_chk_guard;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_52 = (short)csr_bt_att_mtu_value;
  local_50 = 0;
  local_4c = 0;
  iVar7 = CsrBtGattAccessIndGetParams
                    (param_1,*(undefined2 *)(iVar13 + 4),*(undefined2 *)(iVar13 + 6),&local_4c,
                     &local_50,&local_52,&local_48);
  if (iVar7 == 0) {
LAB_002d3a52:
    uVar12 = 10;
  }
  else {
    sVar20 = *(short *)(iVar13 + 6);
    if (sVar20 == 0xb) {
      iVar18 = (int)param_1 + 0x40;
      iVar7 = CsrCmnListSearch(iVar18,CsrBtGattConnInstFindConnectedCid,iVar13 + 4);
      if (iVar7 == 0) {
        uVar12 = 0xe;
        pbVar15 = (byte *)0x0;
        pbVar16 = (byte *)0x0;
      }
      else {
        pbVar15 = (byte *)(*(ushort *)(iVar13 + 8) & 1);
        if ((*(ushort *)(iVar13 + 8) & 1) == 0) {
          pbVar16 = pbVar15;
          if (*(short *)(iVar13 + 0xc) == 2) {
            if ((**(ushort **)(iVar13 + 0x10) & 0xfffd) == 0) {
              local_3c = (void *)CONCAT22(**(ushort **)(iVar13 + 0x10),*(undefined2 *)(iVar13 + 4));
              CsrCmnListIterate(iVar18,CsrBtGattConnInstUpdateClientConfigVal,&local_3c);
              pbVar15 = (byte *)0x0;
              uVar12 = 0;
              pbVar16 = (byte *)0x0;
            }
            else {
              uVar12 = 0xfd;
            }
          }
          else {
            uVar12 = 0xd;
          }
        }
        else {
          sVar20 = *(short *)(iVar7 + 0x52);
          if (sVar20 == 0x1000) {
            local_3c = (void *)CONCAT22(0x100,*(undefined2 *)(iVar13 + 4));
            CsrCmnListIterate(iVar18,CsrBtGattConnInstUpdateClientConfigVal,&local_3c);
            puVar10 = (undefined2 *)CsrPmemAlloc(0x10);
            *puVar10 = 2;
            uVar12 = *(undefined4 *)(iVar7 + 0x14);
            *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(iVar7 + 0x10);
            *(undefined4 *)(puVar10 + 4) = uVar12;
            puVar10[1] = CSR_BT_GATT_IFACEQUEUE;
            uVar4 = *(undefined1 *)(iVar7 + 0xc);
            puVar10[7] = 2;
            *(undefined1 *)(puVar10 + 6) = uVar4;
            CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar10);
            goto LAB_002d399e;
          }
          pbVar15 = (byte *)CsrPmemAlloc(2);
          uVar12 = 0;
          *pbVar15 = (byte)sVar20 & 0xf;
          pbVar15[1] = 0;
          pbVar16 = (byte *)0x2;
        }
      }
      attlib_access_rsp(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(iVar13 + 4),
                        *(undefined2 *)(iVar13 + 6),uVar12,pbVar16,pbVar15,0);
      goto LAB_002d399e;
    }
    uVar5 = *(ushort *)(iVar13 + 8);
    uVar21 = (uint)uVar5;
    uVar8 = uVar21 & 1;
    if ((uVar5 & 1) != 0) {
      if ((uVar5 & 0x2000) == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = 2;
      }
      CsrBtGattAccessReadIndSend
                (*(undefined4 *)(iVar7 + 8),local_4c,sVar20,*(undefined2 *)(iVar13 + 10),
                 local_52 + -1,uVar14 | uVar5 >> 0xf,local_50,local_48,local_44,local_40);
      goto LAB_002d399e;
    }
    uVar19 = uVar21 & 0x1000;
    if ((uVar5 & 0x1000) != 0) {
      attlib_access_rsp(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(iVar13 + 4),sVar20,0x80,uVar8,uVar8,
                        uVar8);
      goto LAB_002d399e;
    }
    if ((uVar21 & 0x4002) == 0x4002) {
      bVar22 = *(short *)(iVar13 + 0xc) != 0;
      psVar11 = (short *)0x0;
      if (bVar22) {
        psVar11 = (short *)CsrPmemAlloc(0xc);
        uVar12 = *(undefined4 *)(iVar13 + 0x10);
        sVar20 = *(short *)(iVar13 + 6);
        sVar6 = *(short *)(iVar13 + 10);
        sVar3 = *(short *)(iVar13 + 0xc);
        uVar21 = (uint)*(ushort *)(iVar13 + 8);
        *psVar11 = sVar20;
        psVar11[1] = sVar6;
        psVar11[2] = sVar3;
        *(undefined4 *)(psVar11 + 4) = uVar12;
        *(uint *)(iVar13 + 0x10) = uVar19;
      }
      if ((uVar21 & 0x2000) == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 2;
      }
      CsrBtGattAccessWriteIndSend
                (*(undefined4 *)(iVar7 + 8),local_4c,uVar8 | uVar21 >> 0xf,local_50,local_48,
                 local_44,local_40,bVar22,psVar11,sVar20);
      goto LAB_002d399e;
    }
    sVar6 = (short)(uVar21 & 2);
    if ((uVar5 & 2) != 0) {
      if (*(short *)(iVar13 + 0xc) == 0) {
        if ((uVar5 & 0x2000) == 0) {
          uVar14 = 0;
        }
        else {
          uVar14 = 2;
        }
        CsrBtGattAccessWriteIndSend
                  (*(undefined4 *)(iVar7 + 8),local_4c,uVar14 | uVar5 >> 0xf,local_50,local_48,
                   local_44,local_40,0,0,sVar20);
      }
      else {
        iVar7 = CsrCmnListElementAddLast((int)param_1 + 0x88,0x18);
        uVar12 = *(undefined4 *)(iVar13 + 0x10);
        uVar17 = *(undefined2 *)(iVar13 + 6);
        uVar1 = *(undefined2 *)(iVar13 + 10);
        uVar2 = *(undefined2 *)(iVar13 + 0xc);
        *(undefined2 *)(iVar7 + 8) = *(undefined2 *)(iVar13 + 4);
        *(undefined2 *)(iVar7 + 10) = uVar17;
        *(undefined2 *)(iVar7 + 0xc) = uVar1;
        *(undefined2 *)(iVar7 + 0xe) = uVar2;
        *(undefined4 *)(iVar7 + 0x14) = uVar12;
        *(undefined1 *)(iVar7 + 0x10) = 0;
        *(uint *)(iVar13 + 0x10) = uVar19;
      }
      goto LAB_002d399e;
    }
    iVar18 = (int)param_1 + 0x88;
    iVar7 = CsrCmnListSearch(iVar18,CsrBtGattPrepareInstFindCidIdleState,iVar13 + 4);
    CsrCmnListSort(iVar18,CsrBtGattPrepareInstSortByOffset);
    if (iVar7 != 0) {
      iVar9 = CsrCmnListSearch((int)param_1 + 0x28,CsrBtGattAppInstFindAttrHandle,iVar7 + 10);
      if (iVar9 != 0) {
        local_3c = *(void **)(iVar7 + 8);
        iVar13 = CsrCmnListSearch(iVar18,CsrBtGattPrepareInstMultipleAttrHandles,&local_3c);
        if (iVar13 == 0) {
          uVar17 = 0;
        }
        else {
          uVar17 = 4;
        }
        __n = *(int *)((int)param_1 + 0x90) * 0xc;
        __s = (void *)CsrPmemAlloc(__n);
        local_3c = memset(__s,uVar21 & 2,__n);
        local_34 = *(undefined2 *)(iVar7 + 8);
        local_32 = *(undefined2 *)(iVar7 + 10);
        local_38 = sVar6;
        local_36 = sVar6;
        local_30 = uVar17;
        CsrCmnListIterateAllowRemove(iVar18,CsrBtGattPrepareInstGetAttrList,&local_3c);
        CsrBtGattAccessWriteIndSend
                  (*(undefined4 *)(iVar9 + 8),local_4c,uVar17,local_50,local_48,local_44,local_40,
                   local_38,local_3c,local_32);
        goto LAB_002d399e;
      }
      goto LAB_002d3a52;
    }
    uVar12 = 3;
  }
  local_38 = *(short *)(iVar13 + 4);
  local_36 = (ushort)local_36._1_1_ << 8;
  local_3c = param_1;
  CsrCmnListIterateAllowRemove((int)param_1 + 0x88,CsrBtGattPrepareInstCleanUp,&local_3c);
  attlib_access_rsp(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(iVar13 + 4),*(undefined2 *)(iVar13 + 6),
                    uVar12,0,0,0);
LAB_002d399e:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
