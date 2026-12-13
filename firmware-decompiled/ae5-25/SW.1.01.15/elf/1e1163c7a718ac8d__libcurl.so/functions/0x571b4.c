// 功能：功能未能确认。
// 名称：FUN_000571b4
// 地址：0x571b4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000571b4(undefined4 *param_1)

{
  int iVar1;

  if ((undefined *)*param_1 == &DAT_00076d40) {
    iVar1 = param_1[3] + 0x16c;
  }
  else {
    iVar1 = param_1[3] + 0x128;
  }
  return iVar1;
}
