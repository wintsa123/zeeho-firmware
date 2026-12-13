// 功能：功能未能确认；可见对 __android_log_print、BTSrv_getLocalPin 的调用。
// 名称：btSrv_getLocalPin
// 地址：0x1fa10
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_getLocalPin(char*, int) */

void __thiscall
spbt::RG440_BlueTooth::btSrv_getLocalPin(RG440_BlueTooth *this,char *param_1,int param_2)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pszPin=%p\n","btSrv_getLocalPin",0x9a,param_1,
                      param_2);
  BTSrv_getLocalPin(param_1,param_2);
  return;
}
