// 功能：功能未能确认；可见调用方 __gnu_debug::_Safe_sequence_base::_M_swap。
// 名称：FUN_41cb861c
// 地址：0x41cb861c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41cb861c(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  puVar2 = (undefined4 *)*param_1;
  iVar1 = *param_2;
  iVar3 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = iVar3;
  *param_1 = iVar1;
  *param_2 = (int)puVar2;
  for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[3]) {
    *puVar2 = param_2;
  }
  for (puVar2 = (undefined4 *)*param_1; puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[3]) {
    *puVar2 = param_1;
  }
  puVar2 = (undefined4 *)param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = (int)puVar2;
  for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[3]) {
    *puVar2 = param_2;
  }
  for (puVar2 = (undefined4 *)param_1[1]; puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[3]) {
    *puVar2 = param_1;
  }
  return;
}
