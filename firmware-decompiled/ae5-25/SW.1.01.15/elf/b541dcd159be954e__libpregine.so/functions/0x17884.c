// 功能：功能未能确认；可见对 GL_SemaphoreCreate 的调用。
// 名称：STRM_BUF_Init
// 地址：0x17884
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
STRM_BUF_Init(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  param_1[5] = param_3;
  param_1[4] = param_3;
  *param_1 = param_2;
  iVar1 = GL_SemaphoreCreate("Stream Semaphor",1,1,param_1 + 6,param_4);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
