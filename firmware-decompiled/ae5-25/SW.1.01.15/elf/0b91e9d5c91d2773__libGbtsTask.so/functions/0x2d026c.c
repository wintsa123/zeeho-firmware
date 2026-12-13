// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：ap_send_le_client_unregister
// 地址：0x2d026c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ap_send_le_client_unregister(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  code *pcVar5;

  iVar1 = __stack_chk_guard;
  if (0 < DAT_0048925c) {
    iVar4 = 0;
    puVar3 = arry_ind_le_callback;
    do {
      pcVar5 = *(code **)(puVar3 + 8);
      if (pcVar5 == (code *)0x0) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,"send_le_client_register is NULL,maybe crash");
        }
      }
      else {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,
                              "warning:%s this is unregister,app maybe has err,judge NULL and 0xffff1111"
                              ,"ap_send_le_client_unregister");
        }
        (*pcVar5)(param_1,param_2,0,0xffff1111);
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0x44;
    } while (iVar4 < DAT_0048925c);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
