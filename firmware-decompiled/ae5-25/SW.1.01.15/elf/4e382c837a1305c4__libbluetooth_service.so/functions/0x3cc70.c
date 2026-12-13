// 功能：功能未能确认；可见对 __android_log_print、BtDenyListEventHadnlder::getInstance 的调用。
// 名称：btSrv_setDenyConnection
// 地址：0x3cc70
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_setDenyConnection(spbt::_BTAddr*, unsigned int, bool) */

void __thiscall
spbt::BlueTooth::btSrv_setDenyConnection(BlueTooth *this,_BTAddr *param_1,uint param_2,bool param_3)

{
  BtDenyListEventHadnlder *this_00;

  __android_log_print(3,"BlueToothImpl",
                      "[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) profiles=%d isInclude=0x%x.\n",
                      "btSrv_setDenyConnection",0x405,*param_1,param_1[1],param_1[2],param_1[3],
                      param_1[4],param_1[5],param_2,param_3);
  this_00 = (BtDenyListEventHadnlder *)BtDenyListEventHadnlder::getInstance();
  BtDenyListEventHadnlder::setDenyConnection(this_00,param_1,param_2,param_3);
  BTSrv_setDenyConnection(param_1,param_2,param_3);
  return;
}
