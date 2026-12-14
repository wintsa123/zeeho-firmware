// 功能：实现 CsrBtSdGattDbContinueSearch：查询、读取或获取所需数据；调用 memset、CsrBtGattDiscoverServicesReq_struct、CsrSchedMessagePut、ap_is_log_enable、get_log_level，使用字符串 "Changing currentDevice->gattDbState state fro…"，并访问全局量 LAB_000e4fc8，按多分支选择处理路径。
// 名称：CsrBtSdGattDbContinueSearch
// 地址：0x194c94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdGattDbContinueSearch(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  undefined1 local_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined3 uStack_27;
  int local_24;

  iVar2 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(iVar5 + 0xc4);
  local_24 = __stack_chk_guard;
  switch(*(undefined1 *)(iVar5 + 200)) {
  case 1:
  case 4:
    if (*(int **)(iVar6 + 0x3c) == (int *)0x0) {
      iVar4 = *(int *)(iVar6 + 0x18);
      *(int *)(iVar6 + 0x3c) = iVar4;
    }
    else {
      iVar4 = **(int **)(iVar6 + 0x3c);
      *(int *)(iVar6 + 0x3c) = iVar4;
    }
    if (iVar4 == 0) {
      if (iVar2 == __stack_chk_guard) goto LAB_000e4fc8;
      goto LAB_00194e8c;
    }
    if (*(char *)(iVar4 + 8) == '\x02') {
      uVar1 = *(undefined2 *)(iVar4 + 9);
      memset(&uStack_37,0,0x10);
      uVar3 = *(undefined4 *)(param_1 + 0xb8);
      uStack_36 = (undefined1)((ushort)uVar1 >> 8);
      uVar8 = *(undefined4 *)(iVar5 + 0xb4);
      uStack_37 = (undefined1)uVar1;
      uVar9 = (undefined1)_uStack_28;
      local_38 = 2;
    }
    else {
      uVar7 = *(undefined4 *)(iVar4 + 9);
      uVar3 = *(undefined4 *)(param_1 + 0xb8);
      uVar8 = *(undefined4 *)(iVar5 + 0xb4);
      local_30._0_1_ = (undefined1)((uint)*(undefined4 *)(iVar4 + 0xd) >> 0x18);
      local_30 = CONCAT31((int3)*(undefined4 *)(iVar4 + 0x11),(undefined1)local_30);
      uStack_2c._1_3_ = (undefined3)*(undefined4 *)(iVar4 + 0x15);
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)((uint)*(undefined4 *)(iVar4 + 0x11) >> 0x18));
      uStack_28 = (undefined1)((uint)*(undefined4 *)(iVar4 + 0x15) >> 0x18);
      local_38 = 0x10;
      uStack_37 = (undefined1)uVar7;
      uStack_36 = (undefined1)((uint)uVar7 >> 8);
      uStack_35 = (undefined1)((uint)uVar7 >> 0x10);
      uStack_34._0_1_ = (undefined1)((uint)uVar7 >> 0x18);
      uStack_34 = CONCAT31((int3)*(undefined4 *)(iVar4 + 0xd),(undefined1)uStack_34);
      uVar9 = uStack_28;
    }
    uVar3 = CsrBtGattDiscoverServicesReq_struct
                      (uVar3,uVar8,
                       CONCAT13(uStack_35,CONCAT12(uStack_36,CONCAT11(uStack_37,local_38))),
                       uStack_34,local_30,uStack_2c,uVar9);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Changing currentDevice->gattDbState state from %d to %d",
                          *(undefined1 *)(iVar5 + 200),1);
    }
    *(undefined1 *)(iVar5 + 200) = 1;
    break;
  case 3:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Changing currentDevice->gattDbState state from %d to %d",
                          *(undefined1 *)(iVar5 + 200),2);
    }
    *(undefined1 *)(iVar5 + 200) = 2;
  case 2:
    memset(&uStack_37,0,0x10);
    uStack_36 = 0x28;
    uVar3 = CsrBtGattDiscoverServicesReq_struct
                      (*(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(iVar5 + 0xb4),
                       CONCAT13(uStack_35,CONCAT12(0x28,CONCAT11(uStack_37,2))),uStack_34,local_30,
                       uStack_2c,(char)_uStack_28);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
    *(undefined4 *)(iVar6 + 0x3c) = 0;
    break;
  case 5:
LAB_000e4fc8:
    CsrBtSdGattDbCloseSearch(param_1,0,0xf);
    return;
  default:
    uVar3 = CsrBtGattDisconnectReq_struct
                      (*(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(iVar5 + 0xb4));
    if (local_24 == __stack_chk_guard) {
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
      return;
    }
    goto LAB_00194e8c;
  }
  if (local_24 == __stack_chk_guard) {
    return;
  }
LAB_00194e8c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
