// 功能：实现 CsrBtAvrcpCtRxBrowsingHandler：处理相关业务逻辑；调用 CsrBtAvrcpCtUtilMsgGetTLabel、FUN_0016fe98、CsrBtAvrcpUtilDataCheckBrowsing、CsrBtAvrcpCtUtilConvertAVCRspType、__stack_chk_fail，操作全局量 LAB_00171154、LAB_00171508，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtAvrcpCtRxBrowsingHandler
// 地址：0x171114
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtRxBrowsingHandler(int param_1,uint param_2,int *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;

  iVar10 = __stack_chk_guard;
  iVar5 = CsrBtAvrcpCtUtilMsgGetTLabel(param_1 + 0xb8,*(byte *)*param_3 >> 4,0x1b);
  if (iVar5 == 0) {
LAB_00171154:
    if (iVar10 == __stack_chk_guard) {
      return;
    }
    goto LAB_00171508;
  }
  iVar11 = *param_3;
  iVar6 = FUN_0016fe98(iVar5 + 0x10,*(undefined1 *)(iVar11 + 3),iVar11);
  if (iVar6 == 0) goto LAB_00171154;
  iVar11 = CsrBtAvrcpUtilDataCheckBrowsing(param_2,iVar11);
  iVar6 = __stack_chk_guard;
  if (iVar11 == 0) {
    uVar9 = 0x11;
    uVar8 = 0x800b;
    goto LAB_0017122e;
  }
  iVar11 = *param_3;
  switch(*(undefined1 *)(iVar11 + 3)) {
  case 0x50:
    if (iVar10 == __stack_chk_guard) {
      iVar10 = *(int *)(iVar5 + 0x10);
      if (param_2 == 0xe) {
        CsrBtAvrcpCtUtilConvertAVCRspType(*(byte *)(iVar11 + 3) & 0xf,iVar10 + 4,iVar10 + 6);
        if (*(short *)(iVar10 + 4) == -0x8000) {
          *(undefined1 *)(iVar10 + 3) = *(undefined1 *)(iVar11 + 0xd);
        }
      }
      else {
        *(undefined2 *)(iVar10 + 4) = 0x800b;
        *(undefined2 *)(iVar10 + 6) = 0x11;
      }
      if (iVar6 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      goto LAB_000e3584;
    }
    goto LAB_00171508;
  default:
    uVar9 = 0x11;
    uVar8 = 0x8002;
    goto LAB_0017122e;
  case 0x70:
    iVar6 = *(int *)(iVar5 + 0x10);
    if (param_2 < 0x10) {
      if (param_2 == 7) {
        CsrBtAvrcpCtUtilConvertOperationStatus
                  (*(undefined1 *)(iVar11 + 6),iVar6 + 0x18,iVar6 + 0x1a);
      }
      else {
        *(undefined2 *)(iVar6 + 0x18) = 0x800b;
        *(undefined2 *)(iVar6 + 0x1a) = 0x11;
      }
    }
    else {
      CsrBtAvrcpCtUtilConvertOperationStatus(*(undefined1 *)(iVar11 + 6),iVar6 + 0x18,iVar6 + 0x1a);
      *(uint *)(iVar6 + 0xc) =
           (uint)*(byte *)(iVar11 + 10) << 0x10 | (uint)*(byte *)(iVar11 + 0xb) << 8 |
           (uint)*(byte *)(iVar11 + 0xc) | (uint)*(byte *)(iVar11 + 9) << 0x18;
      *(ushort *)(iVar6 + 8) = CONCAT11(*(undefined1 *)(iVar11 + 7),*(undefined1 *)(iVar11 + 8));
      cVar3 = *(char *)(iVar11 + 0xf);
      *(char *)(iVar6 + 0x10) = cVar3;
      if (cVar3 == '\0') {
        *(undefined2 *)(iVar6 + 0x12) = 0;
        *(undefined4 *)(iVar6 + 0x14) = 0;
      }
      else {
        uVar4 = CsrBtAvrcpCtSBPFolderNamesGet(iVar6 + 0x14,iVar11 + 0x10);
        *(undefined2 *)(iVar6 + 0x12) = uVar4;
      }
    }
    break;
  case 0x71:
    iVar6 = *(int *)(iVar5 + 0x10);
    if (param_2 < 0xb) {
      if (param_2 == 7) {
        CsrBtAvrcpCtUtilConvertOperationStatus
                  (*(undefined1 *)(iVar11 + 6),iVar6 + 0x18,iVar6 + 0x1a);
      }
      else {
        *(undefined2 *)(iVar6 + 0x18) = 0x800b;
        *(undefined2 *)(iVar6 + 0x1a) = 0x11;
      }
    }
    else {
      CsrBtAvrcpCtUtilConvertOperationStatus(*(undefined1 *)(iVar11 + 6),iVar6 + 0x18,iVar6 + 0x1a);
      iVar11 = *param_3;
      *(ushort *)(iVar6 + 4) = CONCAT11(*(undefined1 *)(iVar11 + 7),*(undefined1 *)(iVar11 + 8));
      uVar2 = *(undefined1 *)(iVar11 + 9);
      uVar1 = *(undefined1 *)(iVar11 + 10);
      *(int *)(iVar6 + 0x14) = iVar11;
      *(short *)(iVar6 + 0x12) = (short)param_2;
      *(ushort *)(iVar6 + 0x10) = CONCAT11(uVar2,uVar1);
      *param_3 = 0;
    }
    break;
  case 0x72:
    iVar6 = *(int *)(iVar5 + 0x10);
    *(undefined4 *)(iVar6 + 4) = 0;
    if (param_2 == 0xb) {
      CsrBtAvrcpCtUtilConvertOperationStatus(*(undefined1 *)(iVar11 + 6),iVar6 + 8,iVar6 + 10);
      *(uint *)(iVar6 + 4) =
           (uint)*(byte *)(iVar11 + 8) << 0x10 | (uint)*(byte *)(iVar11 + 9) << 8 |
           (uint)*(byte *)(iVar11 + 10) | (uint)*(byte *)(iVar11 + 7) << 0x18;
    }
    else if (param_2 == 7) {
      CsrBtAvrcpCtUtilConvertOperationStatus(*(undefined1 *)(iVar11 + 6),iVar6 + 8,iVar6 + 10);
    }
    else {
      *(undefined2 *)(iVar6 + 8) = 0x800b;
      *(undefined2 *)(iVar6 + 10) = 0x11;
    }
    if (((*(short *)(iVar5 + 0x28) == 0) && (*(int *)(iVar6 + 8) == 0x118000)) &&
       (*(char *)(param_1 + 0xd2) == '\x05')) {
      puVar7 = (undefined2 *)CsrPmemAlloc(4);
      *puVar7 = 0x201;
      uVar2 = *(undefined1 *)(param_1 + 0x10);
      *(undefined1 *)((int)puVar7 + 3) = 1;
      *(undefined1 *)(puVar7 + 1) = uVar2;
      CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar7);
    }
    break;
  case 0x73:
    iVar6 = *(int *)(iVar5 + 0x10);
    if (param_2 < 8) {
      if (param_2 == 7) {
        CsrBtAvrcpCtUtilConvertOperationStatus
                  (*(undefined1 *)(iVar11 + 6),iVar6 + 0x14,iVar6 + 0x16);
      }
      else {
        *(undefined2 *)(iVar6 + 0x14) = 0x800b;
        *(undefined2 *)(iVar6 + 0x16) = 0x11;
      }
    }
    else {
      CsrBtAvrcpCtUtilConvertOperationStatus(*(undefined1 *)(iVar11 + 6),iVar6 + 0x14,iVar6 + 0x16);
      uVar2 = *(undefined1 *)(*param_3 + 7);
      *(short *)(iVar6 + 0xe) = (short)param_2;
      *(undefined1 *)(iVar6 + 0xc) = uVar2;
      *(int *)(iVar6 + 0x10) = *param_3;
      *param_3 = 0;
      *(undefined2 *)(iVar6 + 0x18) = 8;
    }
    break;
  case 0x75:
    iVar6 = *(int *)(iVar5 + 0x10);
    if (param_2 == 0xd) {
      CsrBtAvrcpCtUtilConvertOperationStatus(*(undefined1 *)(iVar11 + 6),iVar6 + 0xc,iVar6 + 0xe);
      *(ushort *)(iVar6 + 4) = CONCAT11(*(undefined1 *)(iVar11 + 7),*(undefined1 *)(iVar11 + 8));
      *(uint *)(iVar6 + 8) =
           (uint)*(byte *)(iVar11 + 10) << 0x10 | (uint)*(byte *)(iVar11 + 0xb) << 8 |
           (uint)*(byte *)(iVar11 + 0xc) | (uint)*(byte *)(iVar11 + 9) << 0x18;
    }
    else {
LAB_00171334:
      if (param_2 == 7) {
        CsrBtAvrcpCtUtilConvertOperationStatus(*(undefined1 *)(iVar11 + 6),iVar6 + 0xc,iVar6 + 0xe);
      }
      else {
        *(undefined2 *)(iVar6 + 0xc) = 0x800b;
        *(undefined2 *)(iVar6 + 0xe) = 0x11;
      }
    }
    break;
  case 0x80:
    iVar6 = *(int *)(iVar5 + 0x10);
    if (param_2 != 0xd) goto LAB_00171334;
    CsrBtAvrcpCtUtilConvertOperationStatus(*(undefined1 *)(iVar11 + 6),iVar6 + 0xc,iVar6 + 0xe);
    *(uint *)(iVar6 + 8) =
         (uint)*(byte *)(iVar11 + 10) << 0x10 | (uint)*(byte *)(iVar11 + 0xb) << 8 |
         (uint)*(byte *)(iVar11 + 0xc) | (uint)*(byte *)(iVar11 + 9) << 0x18;
    *(ushort *)(iVar6 + 4) = CONCAT11(*(undefined1 *)(iVar11 + 7),*(undefined1 *)(iVar11 + 8));
    break;
  case 0xa0:
    uVar8 = (uint)*(byte *)(iVar11 + 6);
    uVar9 = 0x28;
LAB_0017122e:
    CsrBtAvrcpCtPendingMsgUpdateResult(iVar5,uVar8,uVar9);
  }
  if (iVar10 == __stack_chk_guard) {
LAB_000e3584:
    CsrBtAvrcpCtCompletePendingMsg(iVar5);
    return;
  }
LAB_00171508:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
