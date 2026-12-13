// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x14 处的操作。
// 名称：FUN_000717e8
// 地址：0x717e8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_000717e8(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 8);
  (**(code **)(*piVar2 + 8))(piVar2);
  iVar1 = *piVar2;
  *(undefined4 *)(param_1 + 0x14) = param_2;
  (**(code **)(iVar1 + 0xc))(piVar2);
  return 0;
}
