// 功能：功能未能确认。
// 名称：FUN_000149b4
// 地址：0x149b4
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

undefined4 FUN_000149b4(int param_1)

{
  if (param_1 - 8U < 0x1a) {
    return *(undefined4 *)(&DAT_00015cd8 + (param_1 - 8U) * 4);
  }
  return 0xffffffff;
}
