// 功能：功能未能确认；可见对 __android_log_print、CsrBtGattUnregisterReq_struct 的调用。
// 名称：gattUnregisterAll
// 地址：0x2ca880
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattUnregisterAll(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  iVar1 = __stack_chk_guard;
  if (gattDataInstCount != 0) {
    iVar4 = 0;
    piVar5 = (int *)gattDataInst;
    do {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"gattUnregisterAll gattid:%d",
                            *(undefined4 *)(*piVar5 + 0x18));
      }
      if (*(int *)(*piVar5 + 0x18) != 0) {
        uVar3 = CsrBtGattUnregisterReq_struct();
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
        *(undefined1 *)(*piVar5 + 0x8e) = 0;
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < (int)(uint)gattDataInstCount);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
