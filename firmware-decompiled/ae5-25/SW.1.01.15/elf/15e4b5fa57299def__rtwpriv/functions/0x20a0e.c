// 功能：功能未能确认；函数体调用了 FUN_00009138。
// 名称：FUN_00020a0e
// 地址：0x20a0e
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00020a0e(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00009138();
  *puVar1 = param_1;
  *param_2 = 0;
  return 0xffffffff;
}
