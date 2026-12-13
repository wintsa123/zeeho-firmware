// 功能：功能未能确认；可见对 GL_SemaphoreCreate 的调用。
// 名称：PEAVD_EVENT_Initialization
// 地址：0x17c14
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

int PEAVD_EVENT_Initialization(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    return -2;
  }
  param_1[1] = 0;
  *param_1 = 0;
  memset(param_1 + 2,0,0x300);
  iVar1 = GL_SemaphoreCreate("AVD Event Semaphore",1,1,param_1 + 0xc2);
  return -(uint)(iVar1 != 0);
}
