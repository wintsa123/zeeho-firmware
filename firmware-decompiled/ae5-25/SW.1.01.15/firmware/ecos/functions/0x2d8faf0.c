// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10c98，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d8faf0
// 地址：0x2d8faf0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8faf0(int param_1,uint param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = *(uint *)(param_1 + 0x2d4d8);
  uVar4 = *(uint *)(param_1 + 0x2d4dc);
  for (uVar3 = *(uint *)(param_1 + 0x2d4d4); uVar3 < param_2; uVar3 = uVar3 + 8) {
    bVar1 = *(byte *)(param_1 + 0x2d5c4);
    *(byte *)(param_1 + 0x2d5c4) = bVar1 + 1;
    uVar4 = uVar4 << 8 | uVar5 << 0x18;
    uVar5 = (uint)*(byte *)((uint)bVar1 + param_1 + 0x2d352) | uVar5 << 8;
  }
  uVar2 = FUN_ram_02d10c98(uVar5,uVar4,uVar3 - param_2);
  *param_3 = uVar2 & (1 << (param_2 & 0x1f)) - 1U;
  *(uint *)(param_1 + 0x2d4d8) = uVar5;
  *(uint *)(param_1 + 0x2d4dc) = uVar4;
  *(uint *)(param_1 + 0x2d4d4) = uVar3 - param_2;
  return;
}
