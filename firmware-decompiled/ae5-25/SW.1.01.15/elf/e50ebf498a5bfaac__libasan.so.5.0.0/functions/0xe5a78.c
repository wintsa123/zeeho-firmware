// 功能：功能未能确认。
// 名称：FUN_000e5a78
// 地址：0xe5a78
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000e5a78(char *param_1)

{
  bool bVar1;

  bVar1 = false;
  if (param_1 != (char *)0x0) {
    bVar1 = *param_1 == '/';
  }
  return bVar1;
}
