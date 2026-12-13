// 功能：功能未能确认。
// 名称：FUN_0006b2ac
// 地址：0x6b2ac
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006b2ac(int *param_1)

{
  int iVar1;

  iVar1 = thunk_FUN_000a8ab8(1,0x2c);
  if (iVar1 == 0) {
    return 0xfffffc19;
  }
  if (param_1 == (int *)0x0) {
    return 0;
  }
  *param_1 = iVar1;
  return 0;
}
