// 功能：功能未能确认；可见对 __android_log_print、ap_send_le_client_disconnect 的调用。
// 名称：gatt_update_disconnectind_except
// 地址：0x2c9f0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gatt_update_disconnectind_except(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  if (gattDataInstCount != 0) {
    iVar3 = 0;
    piVar4 = (int *)gattDataInst;
    do {
      if (*(char *)(*piVar4 + 4) == '\x04') {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"%s connection:%d state:%d",
                              "gatt_update_disconnectind_except",iVar3,*(undefined1 *)(*piVar4 + 4))
          ;
        }
        iVar2 = *piVar4;
        ap_send_le_client_disconnect
                  (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x38),0,iVar2 + 0x30);
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < (int)(uint)gattDataInstCount);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
