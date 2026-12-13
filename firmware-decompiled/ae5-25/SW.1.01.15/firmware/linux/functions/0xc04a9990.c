// 功能：功能未能确认。
// 名称：simple_empty
// 地址：0xc04a9990
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 simple_empty(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x78);
  while( true ) {
    if ((int *)(param_1 + 0x78) == piVar1) {
      return 1;
    }
    if ((piVar1[-0x12] != 0) && (piVar1[-0x19] != 0)) break;
    piVar1 = (int *)*piVar1;
  }
  return 0;
}
