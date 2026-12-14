// 功能：实现 btHidMgr_unregDesc：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btHidMgr_unregDesc、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：btHidMgr_unregDesc
// 地址：0x483a0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btHidMgr_unregDesc(unsigned int) */

undefined4 spbt::BpBlueTooth::btHidMgr_unregDesc(uint param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btHidMgr_unregDesc",0x346,
                      "bt lib interface is underfined.");
  return 1;
}
