// 功能：功能未能确认；可见对 printf 的调用。
// 名称：GL_TaskDestroy
// 地址：0x12228
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

undefined4 GL_TaskDestroy(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x38) == 0)) {
    uVar1 = 1;
  }
  else {
    printf("[gsl][gsl]Err-%s(),line=%d: ## No implement %s here ##\n\n","GL_TaskDestroy",0x1a5,
           "GL_TaskDestroy");
    uVar1 = 0;
  }
  return uVar1;
}
