// 功能：功能未能确认；函数体调用了 FUN_08011d98。
// 名称：FUN_08011dde
// 地址：0x8011dde
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_08011dde(int param_1)

{
  int iVar1;

  do {
    iVar1 = FUN_08011d98();
    param_1 = param_1 + -1;
    if (iVar1 != 1) {
      return iVar1;
    }
  } while (param_1 != 0);
  return 4;
}
