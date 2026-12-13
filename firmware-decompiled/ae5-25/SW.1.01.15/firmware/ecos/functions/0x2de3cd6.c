// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10c 处的操作。
// 名称：FUN_ram_02de3cd6
// 地址：0x2de3cd6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de3cd6(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 0x4f8);
  uVar2 = *(uint *)(param_1 + 0x4fc);
  *param_2 = uVar1;
  param_2[1] = uVar2;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(uint *)(param_1 + 0x108) = uVar1 & 0x7fff;
  param_2[1] = param_2[1] & 0xffff8000 | (*param_2 >> 0xf) << 0x11;
  *param_2 = (*param_2 >> 0xf) << 0xf;
  FUN_ram_02de3cae();
  return 0;
}
