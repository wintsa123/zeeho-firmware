// 功能：功能未能确认；检查条件 param_1 < 0x100。
// 名称：thunk_FUN_00012550
// 地址：0xfbd6
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint thunk_FUN_00012550(uint param_1)

{
  if (param_1 < 0x100) {
    param_1 = (uint)*(short *)(DAT_0003b214 + (param_1 + 1) * 2);
  }
  return param_1;
}
