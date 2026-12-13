// 功能：功能未能确认；可见对 GL_SemaphoreTake、GL_SemaphoreGive 的调用。
// 名称：STRM_BUF_GetWritePtr
// 地址：0x17aac
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

int STRM_BUF_GetWritePtr(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    GL_SemaphoreTake(param_1[6],0xffffffff,param_3,param_4,param_4);
    if ((int *)param_1[1] == (int *)0x0) {
      iVar1 = *param_1 + param_1[2];
    }
    else {
      iVar1 = *param_1 + *(int *)param_1[1];
    }
    GL_SemaphoreGive(param_1[6]);
  }
  return iVar1;
}
