// 功能：将调用转交给 CsrTmBlueCoreTransportInit。
// 名称：Driver_CsrTmBlueCoreH4Init
// 地址：0x2aa3c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void Driver_CsrTmBlueCoreH4Init
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  CsrTmBlueCoreTransportInit(param_1,CsrBluecoreTransportH4,0x568,&CsrBluecoreTransportH4,param_4);
  return;
}
