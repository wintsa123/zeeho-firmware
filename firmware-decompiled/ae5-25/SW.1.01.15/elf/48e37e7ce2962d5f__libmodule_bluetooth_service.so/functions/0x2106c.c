// 功能：功能未能确认；可见对 __android_log_print、BTHidMgr_unregDesc 的调用。
// 名称：btHidMgr_unregDesc
// 地址：0x2106c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btHidMgr_unregDesc(unsigned int) */

void __thiscall spbt::RG440_BlueTooth::btHidMgr_unregDesc(RG440_BlueTooth *this,uint param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btHidMgr_unregDesc",0x3b6,param_1);
  BTHidMgr_unregDesc(param_1);
  return;
}
