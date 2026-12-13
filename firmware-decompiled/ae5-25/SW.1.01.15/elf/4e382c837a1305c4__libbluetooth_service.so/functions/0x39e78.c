// 功能：功能未能确认；可见对 BTSrv_getLocalBtAddr、__android_log_print 的调用。
// 名称：btSrv_getLocalBtAddr
// 地址：0x39e78
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_getLocalBtAddr(spbt::_BTAddr*, int) */

undefined4 __thiscall
spbt::BlueTooth::btSrv_getLocalBtAddr(BlueTooth *this,_BTAddr *param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = BTSrv_getLocalBtAddr(param_1,param_2);
  __android_log_print(3,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x), size=%d\n",
                      "btSrv_getLocalBtAddr",0x2e8,*param_1,param_1[1],param_1[2],param_1[3],
                      param_1[4],param_1[5],param_2);
  return uVar1;
}
