// 功能：功能未能确认；可见对 __android_log_print、BTSrv_GetPhoneCurrentTime 的调用。
// 名称：btSrv_getPhoneCurrentTime
// 地址：0x1fc8c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_getPhoneCurrentTime(spbt::_BTAddr*) */

void __thiscall
spbt::RG440_BlueTooth::btSrv_getPhoneCurrentTime(RG440_BlueTooth *this,_BTAddr *param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btSrv_getPhoneCurrentTime",0xf6,*param_1,param_1[1],param_1[2],param_1[3],
                      param_1[4],param_1[5]);
  BTSrv_GetPhoneCurrentTime(param_1);
  return;
}
