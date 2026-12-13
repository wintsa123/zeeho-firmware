// 功能：功能未能确认；可见对 GL_SemaphoreDelete 的调用。
// 名称：PEAVD_EVENT_Finalization
// 地址：0x17c50
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PEAVD_EVENT_Finalization(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xfffffffe;
  }
  *param_1 = 0;
  param_1[1] = 0;
  GL_SemaphoreDelete(param_1[0xc2]);
  return 0;
}
