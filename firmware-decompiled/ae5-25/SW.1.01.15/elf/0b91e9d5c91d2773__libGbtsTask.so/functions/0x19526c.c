// 功能：实现 CsrBtSdGattDbInitiateSearch：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattParamConnectionReq_struct、CsrSchedMessagePut，使用字符串 "Changing mainInst->appState state from %d to …"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdGattDbInitiateSearch
// 地址：0x19526c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdGattDbInitiateSearch(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->appState state from %d to %d",
                        *(undefined1 *)(param_1 + 8),2);
  }
  *(undefined1 *)(param_1 + 8) = 2;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                        *(undefined1 *)(param_1 + 6),0xd);
  }
  *(undefined1 *)(param_1 + 6) = 0xd;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,
                        "Changing mainInst->currentDevice->gattDbState state from %d to %d",
                        *(undefined1 *)(*(int *)(param_1 + 0x10) + 200),param_2);
  }
  *(char *)(*(int *)(param_1 + 0x10) + 200) = (char)param_2;
  uVar3 = CsrBtGattParamConnectionReq_struct
                    (*(undefined4 *)(param_1 + 0xb8),0x23,0x12,6,0x28,0,0x800,0x14,0xa0,0xa0,499,10,
                     0xc80);
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
  iVar2 = *(int *)(param_1 + 0x10);
  uVar6 = *(uint *)(iVar2 + 0x18);
  uVar3 = *(undefined4 *)(iVar2 + 8);
  uVar5 = *(undefined4 *)(iVar2 + 0xc);
  uVar4 = CsrBtGattSetEventMaskReq_struct(*(undefined4 *)(param_1 + 0xb8),0x20);
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar4);
  uVar3 = CsrBtGattCentralReq_struct
                    (*(undefined4 *)(param_1 + 0xb8),(uVar6 & 0xfff) >> 0xb,uVar3,uVar5,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
  return;
}
