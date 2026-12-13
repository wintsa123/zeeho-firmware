// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x174 处的操作。
// 名称：FUN_000175a0
// 地址：0x175a0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000175a0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;

  iVar2 = *param_2;
  *(int **)(param_1 + 0x174) = param_2;
  pcVar3 = *(code **)(iVar2 + 8);
  uVar1 = FUN_0001751c();
  (*pcVar3)(param_2,uVar1,param_1 + 0x15c);
  return 0;
}
