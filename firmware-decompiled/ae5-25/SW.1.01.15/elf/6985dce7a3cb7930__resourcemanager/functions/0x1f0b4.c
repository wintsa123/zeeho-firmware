// 功能：功能未能确认；函数体调用了 FUN_00016f54。
// 名称：FUN_0001f0b4
// 地址：0x1f0b4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_0001f0b4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_2;
  iVar1 = param_2[1];
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  FUN_00016f54(param_1 + 2);
  FUN_00016f54(param_1 + 7);
  return param_1;
}
