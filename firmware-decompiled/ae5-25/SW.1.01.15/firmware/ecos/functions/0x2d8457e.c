// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_ram_02d8457e
// 地址：0x2d8457e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8457e(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x32c) = *(uint *)(param_1 + 0x32c) & 0xffffffe1;
    FUN_ram_02d84554();
  }
  if (param_2 != 0) {
    *(uint *)(param_2 + 0x32c) = *(uint *)(param_2 + 0x32c) & 0xffffffe1;
    FUN_ram_02d84554(param_2 + 0x418);
  }
  return;
}
