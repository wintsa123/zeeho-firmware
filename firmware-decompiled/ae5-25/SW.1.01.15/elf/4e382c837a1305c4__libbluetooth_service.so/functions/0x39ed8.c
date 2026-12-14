// 功能：实现 btSrv_disable：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btSrv_disable、__android_log_print、BTSrv_disable，使用字符串 "BlueToothImpl"，返回处理结果。
// 名称：btSrv_disable
// 地址：0x39ed8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_disable() */

void spbt::BlueTooth::btSrv_disable(void)

{
  __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_disable",0x306);
  BTSrv_disable();
  return;
}
