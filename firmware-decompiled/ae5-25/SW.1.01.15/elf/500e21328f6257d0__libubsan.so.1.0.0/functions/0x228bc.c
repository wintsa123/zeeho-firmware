// 功能：功能未能确认。
// 名称：FUN_000228bc
// 地址：0x228bc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_000228bc(char *param_1)

{
  bool bVar1;

  bVar1 = false;
  if (param_1 != (char *)0x0) {
    bVar1 = *param_1 == '/';
  }
  return bVar1;
}
