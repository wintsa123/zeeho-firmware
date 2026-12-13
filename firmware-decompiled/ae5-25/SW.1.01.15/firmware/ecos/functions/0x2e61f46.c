// 功能：功能未能确认；检查条件 param_1 < 0x27。
// 名称：FUN_ram_02e61f46
// 地址：0x2e61f46
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e61f46(uint param_1)

{
  if (param_1 < 0x27) {
    return (uint)((*(uint *)(*(int *)(&DAT_ram_02fb7c50 + param_1 * 4) + 0x100) & 0xc) != 0xc);
  }
  return 0xffffffff;
}
