// 功能：功能未能确认；可见对 __android_log_print、BtScanTimeout::getInstance 的调用。
// 名称：btSrv_setDiscoverableTimeout
// 地址：0x3b6d8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_setDiscoverableTimeout(unsigned int) */

void __thiscall spbt::BlueTooth::btSrv_setDiscoverableTimeout(BlueTooth *this,uint param_1)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;

  __android_log_print(3,"BlueToothImpl","[%s:%d] bt set discoverable timeout=%d\n",
                      "btSrv_setDiscoverableTimeout",0x31a,param_1);
  iVar1 = BtScanTimeout::getInstance();
  local_14 = *(undefined4 *)(iVar1 + 4);
  local_18 = &PTR_BTServiceCbk_00068558;
  BtScanTimeout::btSrv_setDiscoverableTimeout((uint)&local_18);
  return;
}
