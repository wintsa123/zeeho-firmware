// 功能：功能未能确认；可见对 GL_SemaphoreTake、GL_SemaphoreGive 的调用。
// 名称：PEAVD_EVENT_CheckEvent
// 地址：0x17dfc
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

uint PEAVD_EVENT_CheckEvent(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if (param_1 == (int *)0x0) {
    return 0xfffffffe;
  }
  GL_SemaphoreTake(param_1[0xc2],0xffffffff,param_3,param_4,param_4);
  if ((*param_1 == 0) || ((param_1[1] & 1 << (param_2 & 0xff)) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)(param_1[param_2 * 6 + 2] == param_2);
  }
  GL_SemaphoreGive(param_1[0xc2]);
  return uVar1;
}
