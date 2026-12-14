// 功能：实现 GL_TaskDestroy：清理、释放相关资源或注销对象；调用 printf、s，使用字符串 "[gsl][gsl]Err-%s(),line=%d: ## No implement %…"，根据条件分支处理，读写参数对象字段。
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
