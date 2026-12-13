// 功能：功能未能确认；可见对 __android_log_print、CsrPmemAlloc 的调用。
// 名称：hidd_unregister
// 地址：0x104410
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hidd_unregister(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","hidd_unregister");
  }
  if (*DAT_0047a838 == '\0') {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"hidd not actived");
        return;
      }
      goto LAB_00104522;
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s isActiveOrDeactive:%d","hidd_deactivate",
                          DAT_0047a838[0x17]);
    }
    if (*DAT_0047a838 != '\x03') {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"start deactive");
      }
      DAT_0047a838[0x17] = '\x01';
      puVar3 = (undefined2 *)CsrPmemAlloc(2);
      iVar2 = __stack_chk_guard;
      *puVar3 = 1;
      if (iVar1 == iVar2) {
        CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar3);
        return;
      }
      goto LAB_00104522;
    }
    hidd_disconnect(DAT_0047a838 + 0x18);
    DAT_0047a838[0x17] = '\x01';
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00104522:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
