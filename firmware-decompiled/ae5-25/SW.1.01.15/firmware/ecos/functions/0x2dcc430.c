// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02dcc430
// 地址：0x2dcc430
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02dcc430(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return (uint)*(byte *)(param_1 + 1);
}
