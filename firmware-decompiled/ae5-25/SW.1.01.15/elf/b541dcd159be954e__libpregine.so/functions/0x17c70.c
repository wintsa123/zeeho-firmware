// 功能：功能未能确认；可见对 GL_SemaphoreTake、GL_SemaphoreGive 的调用。
// 名称：PEAVD_EVENT_SetGlobalReportEnable
// 地址：0x17c70
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
PEAVD_EVENT_SetGlobalReportEnable(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (uint *)0x0) {
    return 0xfffffffe;
  }
  GL_SemaphoreTake(param_1[0xc2],0xffffffff,param_3,param_4,param_4);
  *param_1 = (uint)(param_2 != 0);
  GL_SemaphoreGive(param_1[0xc2]);
  return 0;
}
