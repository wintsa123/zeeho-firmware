// 功能：实现 dfb_gfxcard_get_capabilities：查询、读取或获取所需数据；读写参数对象字段。
// 名称：dfb_gfxcard_get_capabilities
// 地址：0x4e48c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_get_capabilities(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  uVar1 = *(undefined4 *)(card + 0x20);
  uVar2 = *(undefined4 *)(card + 0x24);
  uVar3 = *(undefined4 *)(card + 0x28);
  puVar4 = (undefined4 *)(card + 0x2c);
  *param_1 = *(undefined4 *)(card + 0x1c);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[4] = *puVar4;
  return;
}
