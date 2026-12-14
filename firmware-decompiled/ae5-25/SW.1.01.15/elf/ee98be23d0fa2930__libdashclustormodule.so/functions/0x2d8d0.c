// 功能：定时器回调：直接转调 dashclutorModule_reqQRCodeUrl 请求二维码 URL。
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
