// 功能：功能未能确认；可见对 __android_log_print、bt_phone_send_mgr_msg 的调用。
// 名称：BTPhone_updateClccFinished
// 地址：0x3f22c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_updateClccFinished(BTAddr_*) */

bool BTPhone_updateClccFinished(BTAddr_ *param_1)

{
  int iVar1;

  __android_log_print(3,0,"%s\n","BTPhone_updateClccFinished");
  iVar1 = FUN_0003eb14(param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x14) = 1;
    bt_phone_send_mgr_msg(0x1009,param_1);
  }
  else {
    __android_log_print(6,0,"pCtrl NULL\n");
  }
  return iVar1 == 0;
}
