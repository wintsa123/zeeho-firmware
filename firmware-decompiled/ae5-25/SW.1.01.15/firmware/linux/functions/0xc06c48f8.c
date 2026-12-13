// 功能：功能未能确认。
// 名称：pfkey_is_alive
// 地址：0xc06c48f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfkey_is_alive(int param_1)

{
  int *piVar1;

  piVar1 = (int *)**(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x6c0) + 8);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (piVar1 == (int *)0x54) break;
    if (piVar1[0x5d] != 0) {
      return 1;
    }
    piVar1 = (int *)*piVar1;
  }
  return 0;
}
