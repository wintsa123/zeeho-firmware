// 功能：实现 btSrv_getDiscoverableTimeout：执行同步、等待或加解锁操作；调用 spbt::BlueTooth::btSrv_getDiscoverableTimeout、BtScanTimeout::getInstance、BtScanTimeout::btSrv_getDiscoverableTimeout、__android_log_print，使用字符串 "BlueToothImpl"，并访问全局量 PTR_BTServiceCbk_00068558，返回处理结果。
// 名称：btSrv_getDiscoverableTimeout
// 地址：0x3b680
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_getDiscoverableTimeout(unsigned int*) */

undefined4 __thiscall spbt::BlueTooth::btSrv_getDiscoverableTimeout(BlueTooth *this,uint *param_1)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;

  iVar1 = BtScanTimeout::getInstance();
  local_14 = *(undefined4 *)(iVar1 + 4);
  local_18 = &PTR_BTServiceCbk_00068558;
  BtScanTimeout::btSrv_getDiscoverableTimeout((uint *)&local_18);
  __android_log_print(3,"BlueToothImpl","[%s:%d] bt get discoverable timeout=%d\n",
                      "btSrv_getDiscoverableTimeout",0x312,*param_1);
  return 0;
}
