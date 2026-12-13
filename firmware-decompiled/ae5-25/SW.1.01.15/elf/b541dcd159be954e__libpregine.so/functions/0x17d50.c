// 功能：功能未能确认；可见对 GL_SemaphoreTake、GL_SemaphoreGive 的调用。
// 名称：PEAVD_EVENT_GetEventEnable
// 地址：0x17d50
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PEAVD_EVENT_GetEventEnable(int param_1,uint param_2,uint *param_3)

{
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x308),0xffffffff);
  *param_3 = *(uint *)(param_1 + 4) >> (param_2 & 0xff) & 1;
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x308));
  return 0;
}
