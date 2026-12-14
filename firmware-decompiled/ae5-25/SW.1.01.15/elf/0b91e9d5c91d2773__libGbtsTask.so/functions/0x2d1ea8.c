// 功能：实现 CsrBtGattAttDisconnectIndHandler：清理、释放相关资源或注销对象；调用 CsrCmnListSearch、CsrCmnListIterateAllowRemove、fsm_32bit_run、CsrStateEventExceptionWithInfo、CsrBtBdAddrEqZero，使用字符串 "GATT FSM invalid state"，并访问全局量 DAT_002d1531，根据条件分支处理。
// 名称：CsrBtGattAttDisconnectIndHandler
// 地址：0x2d1ea8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttDisconnectIndHandler(int param_1)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;
  void *pvVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int local_5c;
  undefined2 local_58;
  undefined2 local_56;
  uint local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined1 local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;

  iVar10 = *(int *)(param_1 + 0xc);
  local_2c = __stack_chk_guard;
  iVar5 = CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindBtCid,iVar10 + 4);
  local_3c._0_3_ = (uint3)*(ushort *)(iVar10 + 4);
  local_40 = param_1;
  CsrCmnListIterateAllowRemove(param_1 + 0x88,CsrBtGattPrepareInstCleanUp,&local_40);
  if (iVar5 != 0) {
    local_54 = *(uint *)(iVar5 + 0xc);
    local_50 = *(undefined4 *)(iVar5 + 0x10);
    uStack_4c = *(undefined4 *)(iVar5 + 0x14);
    local_48 = 0;
    local_44 = (uint)((*(ushort *)(iVar5 + 0x18) & 0x18) == 0);
    uVar8 = *(undefined4 *)(iVar5 + 0x4c);
    cVar1 = *(char *)(iVar5 + 0x50);
    uVar2 = *(ushort *)(iVar5 + 0x52);
    uVar9 = (uint)uVar2;
    local_3c = *(uint *)(iVar5 + 0xc);
    uStack_38 = *(undefined4 *)(iVar5 + 0x10);
    uStack_34 = *(undefined4 *)(iVar5 + 0x14);
    local_58 = (undefined2)*(undefined4 *)(iVar10 + 8);
    local_56 = 0x2d;
    local_5c = param_1;
    local_40 = param_1;
    local_30 = iVar5;
    CsrCmnListIterateAllowRemove(param_1 + 0x70,CsrBtGattFindServiceHandleInstFromAddress,&local_40)
    ;
    iVar10 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar5 + 8,7,&local_5c,iVar5,1);
    if (iVar10 == 0) {
      CsrStateEventExceptionWithInfo
                ("GATT FSM invalid state",0,7,*(undefined2 *)(iVar5 + 8),
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                 ,0x4af);
    }
    iVar5 = CsrBtBdAddrEqZero(&local_50);
    if ((iVar5 == 0) || ((local_54 & 0xff) != 0)) {
      if (cVar1 == '\0') {
        pvVar7 = (void *)CsrPmemAlloc(0x24);
        puVar6 = memset(pvVar7,0,0x24);
        *puVar6 = 0x11;
        *(undefined4 *)(puVar6 + 2) = local_50;
        *(undefined4 *)(puVar6 + 4) = uStack_4c;
        *(undefined4 *)(puVar6 + 0xc) = uVar8;
        *(undefined4 *)(puVar6 + 8) = 8;
        *(undefined1 *)(puVar6 + 10) = (undefined1)local_54;
        CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar6);
      }
      if (((uVar2 & 0x10) == 0) && (uVar9 != 0x1000 && uVar9 != 0x100)) {
        pvVar7 = (void *)CsrPmemAlloc(0x24);
        puVar6 = memset(pvVar7,uVar9 & 0x10,0x24);
        *puVar6 = 0x11;
        *(undefined4 *)(puVar6 + 2) = local_50;
        *(undefined4 *)(puVar6 + 4) = uStack_4c;
        puVar6[0xe] = uVar2;
        *(undefined4 *)(puVar6 + 8) = 0x10;
        *(undefined1 *)(puVar6 + 10) = (undefined1)local_54;
        CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar6);
      }
      puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar6 = 2;
      *(undefined4 *)(puVar6 + 2) = local_50;
      *(undefined4 *)(puVar6 + 4) = uStack_4c;
      puVar6[7] = 1;
      uVar4 = CSR_BT_SD_IFACEQUEUE;
      uVar3 = CSR_BT_GATT_IFACEQUEUE;
      *(undefined1 *)(puVar6 + 6) = (undefined1)local_54;
      puVar6[1] = uVar3;
      CsrSchedMessagePut(uVar4,0x11e,puVar6);
      CsrBtCmLePhysicalLinkStatusReq_struct(local_54,local_50,uStack_4c,local_44 & 1 ^ 1,0);
      CsrBtCmPutMessageDownstream();
      CsrCmnListIterate(param_1 + 0x28,&DAT_002d1531,&local_54);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
