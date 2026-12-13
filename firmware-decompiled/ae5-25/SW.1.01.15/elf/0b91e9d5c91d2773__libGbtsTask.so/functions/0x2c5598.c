// 功能：功能未能确认；可见对 __android_log_print、CsrBtGattDisconnectReq_struct 的调用。
// 名称：le_browser_disconnect
// 地址：0x2c5598
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void le_browser_disconnect(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s %d","le_browser_disconnect",param_1);
  }
  if ((int)param_1 < leBrowserAppInstCount) {
    iVar2 = (&leBrowserAppInstData)[param_1];
    if (((char)DAT_004865d8 == '\0') || (DAT_0047853c != param_1)) {
      if (*(char *)(iVar2 + 0xe) == '\0') {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,"connection not found");
          uVar3 = 1;
          goto LAB_002c55f4;
        }
      }
      else {
        uVar3 = CsrBtGattDisconnectReq_struct
                          (*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x34));
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
      }
      uVar3 = 1;
      goto LAB_002c55f4;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"%s %d, cancel pending connect not supported",
                          "le_browser_disconnect",param_1);
      uVar3 = 0;
      goto LAB_002c55f4;
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"%s connection:%d error","le_browser_disconnect",param_1);
    }
  }
  uVar3 = 0;
LAB_002c55f4:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
