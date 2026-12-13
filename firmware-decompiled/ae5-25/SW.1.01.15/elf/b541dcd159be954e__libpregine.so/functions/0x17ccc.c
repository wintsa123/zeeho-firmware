// 功能：功能未能确认；可见对 GL_SemaphoreTake、GL_SemaphoreGive 的调用。
// 名称：PEAVD_EVENT_SetEventConfig
// 地址：0x17ccc
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
PEAVD_EVENT_SetEventConfig
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0xfffffffe;
  }
  iVar2 = param_2 * 0x18 + param_1;
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x308),0xffffffff);
  uVar1 = *(undefined4 *)(param_1 + 0x308);
  *(int *)(iVar2 + 8) = param_2;
  *(undefined4 *)(iVar2 + 0x10) = param_3;
  *(undefined4 *)(iVar2 + 0x14) = param_4;
  *(undefined4 *)(iVar2 + 0xc) = param_5;
  GL_SemaphoreGive(uVar1);
  return 0;
}
