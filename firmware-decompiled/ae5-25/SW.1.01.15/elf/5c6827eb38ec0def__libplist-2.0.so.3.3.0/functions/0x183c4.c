// 功能：功能未能确认。
// 名称：FUN_000183c4
// 地址：0x183c4
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000183c4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  if (param_1 == (undefined4 *)0x0 || param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  puVar1 = (undefined4 *)param_1[1];
  *param_2 = 0;
  param_2[1] = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    *param_1 = param_2;
  }
  else {
    *puVar1 = param_2;
  }
  param_1[1] = param_2;
  param_1[2] = param_1[2] + 1;
  return 0;
}
