// 功能：功能未能确认；可见对 __android_log_print、bt_phone_send_mgr_msg 的调用。
// 名称：FUN_0003e3b0
// 地址：0x3e3b0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e3b0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    __android_log_print(6,0,"pPhoneCtrl NULL\n",param_4,param_4);
    uVar1 = 1;
  }
  else {
    bt_phone_send_mgr_msg();
    uVar1 = 0;
  }
  return uVar1;
}
