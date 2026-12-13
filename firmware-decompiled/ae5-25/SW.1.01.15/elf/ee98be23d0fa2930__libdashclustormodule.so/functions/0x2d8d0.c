// 功能：功能未能确认；可见对 dashclutorModule_reqQRCodeUrl 的调用。
// 名称：timer_getQRCodeUrl
// 地址：0x2d8d0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::timer_getQRCodeUrl() */

void DashClustorModule::timer_getQRCodeUrl(void)

{
  DashClustorModule *in_r0;

  dashclutorModule_reqQRCodeUrl(in_r0);
  return;
}
