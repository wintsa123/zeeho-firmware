// 功能：功能未能确认；可见对 __android_log_print、GL_SemaphoreTake 的调用。
// 名称：_SOBJ_ReadErr_Handle
// 地址：0x1ac04
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 _SOBJ_ReadErr_Handle(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  __android_log_print(5,"StreamObject","[SOBJ ERR] err_code = %d\n",param_2,param_4);
  if (param_2 + 3U < 0xe) {
    uVar1 = *(undefined4 *)(&DAT_0002092c + (param_2 + 3U) * 4);
  }
  else {
    uVar1 = 3;
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  if (*(int *)(param_1 + 0x2314) != 0) {
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    return 1;
  }
  *(undefined4 *)(param_1 + 4) = 1;
  if (*(int *)(param_1 + 0x23a8) != 0) {
    *(undefined4 *)(param_1 + 0x23a8) = 0;
    *(undefined4 *)(param_1 + 0x23ac) = 1;
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x28));
  }
  _SOBJ_Notify(param_1,uVar1);
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
  return 0;
}
