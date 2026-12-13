// 功能：功能未能确认；函数体调用了 FUN_0000a13a。
// 名称：FUN_0002f718
// 地址：0x2f718
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002f718(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)thunk_FUN_00014f84(0x1078);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    FUN_0000a13a();
  }
  return puVar1;
}
