// 功能：功能未能确认；可见对 __android_log_print、BTSrv_setPinReply 的调用。
// 名称：btSrv_setPinReply
// 地址：0x1f988
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_setPinReply(spbt::_BTAddr*, char const*) */

void __thiscall
spbt::RG440_BlueTooth::btSrv_setPinReply(RG440_BlueTooth *this,_BTAddr *param_1,char *param_2)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) pszPin=%s\n",
                      "btSrv_setPinReply",0x87,*param_1,param_1[1],param_1[2],param_1[3],param_1[4],
                      param_1[5],param_2);
  BTSrv_setPinReply(param_1,param_2);
  return;
}
