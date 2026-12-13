// 功能：功能未能确认；可见对 logsystem_get_level 的调用。
// 名称：GL_TaskDestroy
// 地址：0x12b84
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4 GL_TaskDestroy(int param_1)

{
  uint uVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x38) == 0)) {
    uVar2 = 1;
  }
  else {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      printf("[Bt_Stack][gl_task]## No implement %s here ##\n","GL_TaskDestroy");
    }
    uVar2 = 0;
  }
  return uVar2;
}
