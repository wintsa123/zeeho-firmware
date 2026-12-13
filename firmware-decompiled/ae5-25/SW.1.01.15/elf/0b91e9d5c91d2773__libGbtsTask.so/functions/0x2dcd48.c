// 功能：功能未能确认；可见对 __android_log_print、CsrCmnListSearch 的调用。
// 名称：FUN_002dcd48
// 地址：0x2dcd48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002dcd48(int param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int local_2c;
  undefined4 local_28;
  int local_24;

  iVar4 = *(int *)(param_2 + 0x10);
  local_24 = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
    iVar1 = *(int *)(iVar4 + 8);
    if (iVar1 != 0x10000) goto LAB_002dcd6e;
LAB_002dcde4:
    uVar3 = 1;
  }
  else {
    __android_log_print(4,&DAT_002fd634,"%s %d","csrBtGattSecurityReqRestoreHandler",0x13ad);
    iVar1 = *(int *)(iVar4 + 8);
    if (iVar1 == 0x10000) goto LAB_002dcde4;
LAB_002dcd6e:
    local_28 = *(undefined4 *)(iVar4 + 4);
    local_2c = iVar1;
    iVar1 = CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindBtConnGattId,&local_2c);
    if ((iVar1 != 0) && (*(short *)(iVar1 + 8) == 1)) {
      *(undefined1 *)(param_2 + 0x14) = 7;
      puVar2 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar2 = 0x25;
      puVar2[2] = *(undefined2 *)(iVar4 + 0xc);
      puVar2[1] = CSR_BT_GATT_IFACEQUEUE;
      tbdaddr_copy(puVar2 + 4,iVar1 + 0xc);
      puVar2[10] = *(undefined2 *)(iVar1 + 0x18);
      CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar2);
      goto LAB_002dcdaa;
    }
    iVar1 = *(int *)(iVar4 + 8);
    uVar3 = 2;
  }
  CsrBtGattStdBtConnIdCfmSend(0x8037,*(undefined4 *)(iVar4 + 4),uVar3,0x2e,iVar1);
  CsrBtGattQueueRestoreHandler(param_1,param_2);
LAB_002dcdaa:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
