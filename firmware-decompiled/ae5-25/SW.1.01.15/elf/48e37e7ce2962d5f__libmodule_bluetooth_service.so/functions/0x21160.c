// 功能：功能未能确认；可见对 __android_log_print、BTRfcommMgr_sendData 的调用。
// 名称：btRfcommMgr_sendData
// 地址：0x21160
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btRfcommMgr_sendData(spbt::_BTAddr*, int, char*, unsigned short) */

void __thiscall
spbt::RG440_BlueTooth::btRfcommMgr_sendData
          (RG440_BlueTooth *this,_BTAddr *param_1,int param_2,char *param_3,ushort param_4)

{
  __android_log_print(4,"RG440_BlueTooth",
                      "[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) sdHandle=%d wDataLen=%d\n",
                      "btRfcommMgr_sendData",0x3ff,*param_1,param_1[1],param_1[2],param_1[3],
                      param_1[4],param_1[5],param_2,param_4);
  BTRfcommMgr_sendData(param_1,param_2,param_3,param_4);
  return;
}
