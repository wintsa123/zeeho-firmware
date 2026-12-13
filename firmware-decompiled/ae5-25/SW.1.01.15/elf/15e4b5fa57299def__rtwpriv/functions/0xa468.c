// 功能：功能未能确认；函数体调用了 FUN_0000a354。
// 名称：FUN_0000a468
// 地址：0xa468
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000a468(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0000a354();
  if (iVar1 == 0) {
    *param_1 = 0xdead10cc;
  }
  return;
}
