// 功能：功能未能确认；可见对 BtDenyListEventHadnlder::getInstance、BtDenyListEventHadnlder::getDenyConnection 的调用。
// 名称：btSrv_getDenyConnection
// 地址：0x3cd30
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_getDenyConnection(spbt::_BTAddr*, unsigned int*) */

undefined4 __thiscall
spbt::BlueTooth::btSrv_getDenyConnection(BlueTooth *this,_BTAddr *param_1,uint *param_2)

{
  BtDenyListEventHadnlder *this_00;

  this_00 = (BtDenyListEventHadnlder *)BtDenyListEventHadnlder::getInstance();
  BtDenyListEventHadnlder::getDenyConnection(this_00,param_1,param_2);
  __android_log_print(3,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) profiles=%d.\n",
                      "btSrv_getDenyConnection",0x42d,*param_1,param_1[1],param_1[2],param_1[3],
                      param_1[4],param_1[5],*param_2);
  return 0;
}
