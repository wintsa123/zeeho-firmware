// 功能：实现 btSrv_factoryReset：清理、释放相关资源或注销对象；调用 spbt::RG440_BlueTooth::btSrv_factoryReset、__android_log_print、BTSrv_factoryReset，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btSrv_factoryReset
// 地址：0x1facc
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_factoryReset() */

void spbt::RG440_BlueTooth::btSrv_factoryReset(void)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","btSrv_factoryReset",0xb5);
  BTSrv_factoryReset();
  return;
}
