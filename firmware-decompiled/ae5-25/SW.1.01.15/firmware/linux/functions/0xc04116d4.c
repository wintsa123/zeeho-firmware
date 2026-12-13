// 功能：功能未能确认；可见对 disableIRQinterrupts、kfree 的调用。
// 名称：unwind_table_del
// 地址：0xc04116d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void unwind_table_del(int *param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  disableIRQinterrupts();
  piVar2 = (int *)param_1[1];
  iVar1 = *param_1;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  kfree();
  return;
}
