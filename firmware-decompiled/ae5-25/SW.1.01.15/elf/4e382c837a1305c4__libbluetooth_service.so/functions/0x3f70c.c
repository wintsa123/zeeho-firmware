// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：BTPhone_getDeviceCallInfo
// 地址：0x3f70c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_getDeviceCallInfo(BTAddr_*) */

int BTPhone_getDeviceCallInfo(BTAddr_ *param_1)

{
  int iVar1;

  iVar1 = FUN_0003eb14(param_1);
  if (iVar1 == 0) {
    __android_log_print(6,0,"pCtrl NULL\n");
  }
  return iVar1;
}
