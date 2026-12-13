// 功能：功能未能确认；检查条件 param_1 < 0x1d。
// 名称：FUN_0003796c
// 地址：0x3796c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0003796c(uint param_1)

{
  if (param_1 < 0x1d) {
    return *(undefined4 *)(&DAT_000412b0 + param_1 * 4);
  }
  return 2;
}
