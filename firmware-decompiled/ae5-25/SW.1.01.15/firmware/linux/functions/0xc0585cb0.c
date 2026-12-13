// 功能：注销 syscore_ops。
// 名称：unregister_syscore_ops
// 地址：0xc0585cb0
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_syscore_ops(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  mutex_lock(&DAT_c08215e8);
  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  mutex_unlock(&DAT_c08215e8,0x200,iVar1,param_4);
  return;
}
