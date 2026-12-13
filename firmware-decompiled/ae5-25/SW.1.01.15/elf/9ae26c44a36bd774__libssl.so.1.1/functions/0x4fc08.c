// 功能：功能未能确认。
// 名称：FUN_0004fc08
// 地址：0x4fc08
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * FUN_0004fc08(int param_1)

{
  if ((param_1 - 1U & 0xffff) < 0x1e) {
    return &DAT_0005ce70 + (param_1 - 1U) * 3;
  }
  return (undefined4 *)0x0;
}
