// 功能：实现 btSrv_unregSdpRfcommUuid：清理、释放相关资源或注销对象；调用 spbt::RG440_BlueTooth::btSrv_unregSdpRfcommUuid、__android_log_print、BTSrv_unregSdpRfcommUuid，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btSrv_unregSdpRfcommUuid
// 地址：0x1fc14
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_unregSdpRfcommUuid(unsigned char*, int) */

void __thiscall
spbt::RG440_BlueTooth::btSrv_unregSdpRfcommUuid(RG440_BlueTooth *this,uchar *param_1,int param_2)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btSrv_unregSdpRfcommUuid",0xe5,param_1,
                      param_2);
  BTSrv_unregSdpRfcommUuid(param_1,param_2);
  return;
}
