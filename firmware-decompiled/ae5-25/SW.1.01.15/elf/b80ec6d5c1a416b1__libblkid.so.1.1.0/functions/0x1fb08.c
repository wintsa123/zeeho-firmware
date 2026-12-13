// 功能：功能未能确认。
// 名称：FUN_0001fb08
// 地址：0x1fb08
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0001fb08(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return -1;
  }
  iVar1 = *param_1;
  *param_1 = iVar1 + 1;
  return iVar1;
}
