// 功能：注销 undef_hook。
// 名称：unregister_undef_hook
// 地址：0xc040ff1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_undef_hook(int *param_1)

{
  int iVar1;
  int *piVar2;

  disableIRQinterrupts();
  piVar2 = (int *)param_1[1];
  iVar1 = *param_1;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  return;
}
