// 功能：功能未能确认；函数体调用了 FUN_0002f91c、FUN_00009138。
// 名称：FUN_0002f690
// 地址：0x2f690
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f690(uint param_1)

{
  undefined4 *puVar1;

  DAT_0003e620 = FUN_0002f91c();
  if (DAT_0003e620 < param_1) {
    puVar1 = (undefined4 *)FUN_00009138();
    *puVar1 = 0xc;
    return 0xffffffff;
  }
  return 0;
}
