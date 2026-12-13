// 功能：功能未能确认；可见对 GL_SemaphoreTake、GL_SemaphoreGive 的调用。
// 名称：PEAVD_EVENT_GetGlobalReportEnable
// 地址：0x17ca0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
PEAVD_EVENT_GetGlobalReportEnable
          (undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xfffffffe;
  }
  GL_SemaphoreTake(param_1[0xc2],0xffffffff,param_3,param_4,param_4);
  *param_2 = *param_1;
  GL_SemaphoreGive(param_1[0xc2]);
  return 0;
}
