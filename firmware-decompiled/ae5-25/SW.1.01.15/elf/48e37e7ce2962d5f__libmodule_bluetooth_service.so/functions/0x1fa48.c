// 功能：功能未能确认；可见对 __android_log_print、BTSrv_setPairingConfirmation 的调用。
// 名称：btSrv_setPairingConfirmation
// 地址：0x1fa48
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_setPairingConfirmation(spbt::_BTAddr*, bool) */

void __thiscall
spbt::RG440_BlueTooth::btSrv_setPairingConfirmation
          (RG440_BlueTooth *this,_BTAddr *param_1,bool param_2)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) sdConfirm=%d\n",
                      "btSrv_setPairingConfirmation",0xa2,*param_1,param_1[1],param_1[2],param_1[3],
                      param_1[4],param_1[5],param_2);
  BTSrv_setPairingConfirmation(param_1,param_2);
  return;
}
