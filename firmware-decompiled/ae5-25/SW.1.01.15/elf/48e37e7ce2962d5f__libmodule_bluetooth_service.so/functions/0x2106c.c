// 功能：实现 btHidMgr_unregDesc：清理、释放相关资源或注销对象；调用 spbt::RG440_BlueTooth::btHidMgr_unregDesc、__android_log_print、BTHidMgr_unregDesc，使用字符串 "RG440_BlueTooth"，返回处理结果。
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
