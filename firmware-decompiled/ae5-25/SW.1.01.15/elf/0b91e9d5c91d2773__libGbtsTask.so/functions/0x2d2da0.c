// 功能：实现 CsrBtGattAttReadBlobCfmHandler：查询、读取或获取所需数据；调用 CsrCmnListSearch、CsrBtGattCheckSecurity、CsrBtGattValidateBtConnIdByMtu、CsrStateEventExceptionWithInfo、CsrCmnListIterate，使用字符串 "ATT_READ_BLOB_CFM received with invalid reque…"，并访问全局量 LAB_002d2e78，根据条件分支处理。
// 名称：CsrBtGattAttReadBlobCfmHandler
// 地址：0x2d2da0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttReadBlobCfmHandler(int *param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  short sVar8;
  uint __n;
  undefined4 uVar9;
  int iVar10;
  undefined2 *puVar11;
  short *psVar12;
  bool bVar13;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  uint local_58;
  undefined2 local_54;
  undefined2 local_52;
  undefined4 local_50;
  undefined4 local_4c;
  ushort local_48;
  int local_44;
  undefined1 local_40;
  undefined1 auStack_3c [16];
  int local_2c;

  puVar11 = (undefined2 *)param_1[3];
  local_2c = __stack_chk_guard;
  iVar3 = CsrCmnListSearch(param_1 + 4,CsrBtGattQueueFindCid,puVar11 + 2);
  if (((iVar3 == 0) || (*(int *)(iVar3 + 0x10) == 0)) ||
     (iVar4 = CsrBtGattCheckSecurity(param_1,puVar11[3],iVar3), iVar4 != 0)) goto LAB_002d2e78;
  if (*(int *)(iVar3 + 0xc) == *param_1) {
    uVar6 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattConnInstFindConnectedCid,puVar11 + 2);
    if (uVar6 == 0) goto LAB_002d2e78;
    uVar5 = (uint)*(ushort *)(uVar6 + 0x28);
  }
  else {
    uVar5 = CsrBtGattValidateBtConnIdByMtu
                      (param_1,*(int *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 8),&local_64);
    uVar6 = 0;
  }
  if (uVar5 == 0) goto LAB_002d2e78;
  psVar12 = *(short **)(iVar3 + 0x10);
  sVar1 = *psVar12;
  if (*(char *)(iVar3 + 0x14) == '\x04') {
    if ((sVar1 != 0x11) && (sVar1 != 0x12)) {
LAB_002d2e54:
      if (sVar1 != 7) {
        CsrStateEventExceptionWithInfo
                  ("ATT_READ_BLOB_CFM received with invalid request type ",0x12,*puVar11,0,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                   ,0x7b1);
        goto LAB_002d2e78;
      }
      if ((uVar6 != 0) && ((puVar11[3] & 0xfffd) == 0)) {
        local_64 = *(uint *)(uVar6 + 0xc);
        local_60 = *(undefined4 *)(uVar6 + 0x10);
        uStack_5c = *(undefined4 *)(uVar6 + 0x14);
        local_54 = *(undefined2 *)(iVar3 + 0x16);
        local_50 = *(undefined4 *)(iVar3 + 0x18);
        local_44 = *param_1;
        local_58 = (uint)((*(ushort *)(uVar6 + 0x18) & 0x18) == 0);
        local_52 = *(undefined2 *)(iVar3 + 0x1c);
        local_4c = *(undefined4 *)(iVar3 + 8);
        local_40 = 1;
        local_48 = puVar11[3] & 0xfffd;
        CsrCmnListIterate(param_1 + 10,&DAT_002d15e9,&local_64);
      }
    }
  }
  else {
    uVar7 = puVar11[3];
    if (uVar7 == 0) {
      if (*(void **)(puVar11 + 6) == (void *)0x0) {
        __n = (uint)(ushort)puVar11[4];
      }
      else {
        __n = (uint)(ushort)puVar11[4];
        if (*(ushort *)(iVar3 + 0x1c) + __n < 0x205) {
          memcpy((void *)(*(int *)(iVar3 + 0x18) + (uint)*(ushort *)(iVar3 + 0x1c)),
                 *(void **)(puVar11 + 6),__n);
          __n = (uint)(ushort)puVar11[4];
          *(short *)(iVar3 + 0x1c) = *(short *)(iVar3 + 0x1c) + puVar11[4];
        }
      }
      iVar4 = uVar5 - 1;
      if (iVar4 <= (int)__n) {
        if (sVar1 == 0x11) {
          iVar4 = *(int *)(iVar3 + 0x10);
        }
        else {
          uVar6 = 0;
        }
        if (sVar1 == 0x11) {
          uVar6 = (uint)*(ushort *)(iVar4 + 0xe);
        }
        attlib_read_blob_req
                  (CSR_BT_GATT_IFACEQUEUE,puVar11[2],*(undefined2 *)(iVar3 + 0x16),
                   *(ushort *)(iVar3 + 0x1c) + uVar6 & 0xffff,0);
        goto LAB_002d2e78;
      }
LAB_002d2e44:
      if (sVar1 == 0x11) {
        if (*(char *)(iVar3 + 0x14) != '\x04') {
          uVar7 = puVar11[3];
          psVar12 = *(short **)(iVar3 + 0x10);
          sVar8 = *(short *)(iVar3 + 0x1c);
          if (uVar7 == 0) {
            uVar9 = 0x2e;
          }
          else {
            uVar9 = 0x2d;
          }
          goto LAB_002d3000;
        }
      }
      else {
        if (sVar1 != 0x12) goto LAB_002d2e54;
        if (*(char *)(iVar3 + 0x14) != '\x04') {
          psVar12 = *(short **)(iVar3 + 0x10);
          uVar7 = puVar11[3];
          goto LAB_002d2ee0;
        }
      }
    }
    else {
      sVar8 = *(short *)(iVar3 + 0x1c);
      if (sVar8 != 0) {
        bVar13 = 10 < uVar7;
        if (uVar7 != 0xb) {
          bVar13 = uVar7 != 6;
        }
        if (!bVar13 || (uVar7 == 0xb || uVar7 == 7)) {
          puVar11[3] = 0;
          goto LAB_002d2e44;
        }
      }
      if (sVar1 == 0x11) {
        uVar9 = 0x2d;
LAB_002d3000:
        CsrBtGattReadCfmHandler(psVar12,uVar7,uVar9,sVar8,iVar3 + 0x18);
      }
      else {
        if (sVar1 != 0x12) goto LAB_002d2e54;
LAB_002d2ee0:
        if (uVar7 == 0) {
          if (((char)psVar12[8] == '\x02') && (*(short *)((int)psVar12 + 0x11) == 0x2a00)) {
            local_60 = *(undefined4 *)(iVar3 + 0x18);
            local_64 = CONCAT22(*(undefined2 *)(iVar3 + 0x1c),puVar11[2]);
            CsrCmnListIterate(param_1 + 0x10,CsrBtGattConnInstUpdateRemoteName,&local_64);
          }
          if (*(int *)(iVar3 + 0xc) == *param_1) {
            if (*(short *)(iVar3 + 0x1e) == 0) {
              *(undefined4 *)(iVar3 + 0x18) = 0;
              goto LAB_002d2e96;
            }
            CsrBtGattReadRemoteLeNameCfmSend
                      (*(short *)(iVar3 + 0x1e),*(undefined2 *)(iVar3 + 0x1c),
                       *(undefined4 *)(iVar3 + 0x18));
            iVar4 = *(int *)(iVar3 + 0xc);
            iVar10 = *param_1;
          }
          else {
            *(undefined1 *)(iVar3 + 0x14) = 3;
            CsrBtGattReadByUuidIndSend
                      (*(int *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 8),
                       *(undefined2 *)(iVar3 + 0x16),*(undefined2 *)(iVar3 + 0x1c),
                       *(undefined4 *)(iVar3 + 0x18));
            iVar4 = *(int *)(iVar3 + 0xc);
            iVar10 = *param_1;
          }
        }
        else {
          CsrPmemFree(*(undefined4 *)(iVar3 + 0x18));
          iVar4 = *(int *)(iVar3 + 0xc);
          iVar10 = *param_1;
        }
        *(undefined4 *)(iVar3 + 0x18) = 0;
        if (iVar4 == iVar10) goto LAB_002d2e96;
        uVar6 = (uint)(ushort)puVar11[3];
        if ((*(ushort *)(iVar3 + 0x16) < (ushort)psVar12[7]) &&
           (uVar6 != 0xff74 && (uVar6 != 5 && uVar6 != 0xf))) {
          CsrBtGattGetAttUuid(*(undefined4 *)(psVar12 + 8),*(undefined4 *)(psVar12 + 10),
                              *(undefined4 *)(psVar12 + 0xc),*(undefined4 *)(psVar12 + 0xe),
                              (char)psVar12[0x10],auStack_3c,&local_64);
          sVar1 = psVar12[7];
          sVar8 = *(short *)(iVar3 + 0x16) + 1;
          uVar2 = puVar11[2];
          *(short *)(iVar3 + 0x16) = sVar8;
          *(code **)(iVar3 + 0x28) = CsrBtGattReadByUuidSecurityHandler;
          attlib_read_by_type_req
                    (CSR_BT_GATT_IFACEQUEUE,uVar2,sVar8,sVar1,local_64 & 0xffff,auStack_3c,0);
          goto LAB_002d2e78;
        }
        if (uVar6 == 10) {
          if (*(char *)(iVar3 + 0x14) == '\x03') {
            uVar6 = 0;
            uVar9 = 0x2e;
          }
          else {
            uVar9 = 0x2d;
          }
        }
        else {
          if (uVar6 < 0xb) {
            if (uVar6 != 0) {
LAB_002d307e:
              uVar9 = 0x2d;
              goto LAB_002d2f62;
            }
          }
          else if (1 < uVar6 - 0xff79) goto LAB_002d307e;
          uVar9 = 0x2e;
          uVar6 = 0;
        }
LAB_002d2f62:
        CsrBtGattReadByUuidCfmSend(iVar4,uVar6,uVar9,*(undefined4 *)(iVar3 + 8),psVar12 + 8);
      }
    }
  }
LAB_002d2e96:
  CsrBtGattQueueRestoreHandler(param_1,iVar3);
LAB_002d2e78:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
