// 功能：功能未能确认。
// 名称：FUN_415bf500
// 地址：0x415bf500
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined2 FUN_415bf500(int param_1,int param_2,int param_3)

{
  if (((*(uint *)(param_1 + 4) & 0x406) == 0) || (2 < param_2 - 0xfaU)) {
    return 0;
  }
  return (&DAT_416aa74e)[param_2 * 0xbd + param_3 + -0xb8d2];
}
