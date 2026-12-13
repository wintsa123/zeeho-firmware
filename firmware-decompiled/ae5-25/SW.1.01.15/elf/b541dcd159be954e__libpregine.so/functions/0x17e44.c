// 功能：功能未能确认；可见对 PEAVD_EVENT_CheckEvent、GL_SemaphoreTake 的调用。
// 名称：PEAVD_EVENT_GetEventUserParam
// 地址：0x17e44
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PEAVD_EVENT_GetEventUserParam(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    iVar1 = PEAVD_EVENT_CheckEvent();
    uVar2 = 0;
    if (iVar1 != 0) {
      GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x308),0xffffffff);
      uVar2 = *(undefined4 *)(param_2 * 0x18 + param_1 + 0x14);
      GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x308));
      return uVar2;
    }
  }
  return uVar2;
}
