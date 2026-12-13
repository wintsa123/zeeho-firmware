// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d6340c
// 地址：0x2d6340c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6340c(int param_1,uint *param_2)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *param_2 = (uint)*(byte *)(*(int *)(param_1 + 0x30) + 0x9c);
  return 0;
}
