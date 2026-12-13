// 功能：功能未能确认；可见对 __android_log_print、BTHidMgr_sendHidData 的调用。
// 名称：btHidMgr_sendHidData
// 地址：0x210a0
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btHidMgr_sendHidData(spbt::_BTAddr*, unsigned char*, int) */

void __thiscall
spbt::RG440_BlueTooth::btHidMgr_sendHidData
          (RG440_BlueTooth *this,_BTAddr *param_1,uchar *param_2,int param_3)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btHidMgr_sendHidData",0x3be,*param_1,param_1[1],param_1[2],param_1[3],
                      param_1[4],param_1[5]);
  BTHidMgr_sendHidData(param_1,param_2,param_3);
  return;
}
