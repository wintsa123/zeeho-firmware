// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 DAT_000422f8、UNK_00042337，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d06c
// 地址：0x1d06c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined8 FUN_0001d06c(uint param_1,uint param_2,int param_3)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint local_40;
  uint uStack_3c;

  pbVar2 = &DAT_000422f8;
  uVar6 = 0;
  uStack_3c = 0;
  uVar8 = 6;
  while( true ) {
    bVar9 = CARRY4(uVar6,uVar6);
    uVar3 = uVar6 * 2;
    uVar8 = (param_1 >> uVar8 | param_2 << (0x20 - uVar8 & 0xff) | param_2 >> (uVar8 - 0x20 & 0xff))
            & 1;
    uVar6 = uVar3 + uVar8;
    uStack_3c = uStack_3c * 2 + (uint)bVar9 + (uint)CARRY4(uVar3,uVar8);
    if (pbVar2 == &UNK_00042337) break;
    pbVar2 = pbVar2 + 1;
    uVar8 = (uint)*pbVar2;
  }
  puVar4 = (uint *)(param_3 + -8);
  do {
    local_40 = uVar6;
    puVar1 = puVar4 + 2;
    uVar6 = *puVar1;
    uVar8 = puVar4[3];
    uVar6 = uStack_3c ^
            (*(uint *)(&DAT_00042938 + ((uVar6 >> 6 ^ local_40 >> 3) & 0x3f) * 4) |
             *(uint *)(&DAT_00042a38 + ((uVar6 ^ (local_40 >> 0x1f | local_40 << 1)) & 0x3f) * 4) |
             *(uint *)(&DAT_00042838 + ((uVar6 >> 0xc ^ local_40 >> 7) & 0x3f) * 4) |
             *(uint *)(&DAT_00042738 + ((uVar6 >> 0x12 ^ local_40 >> 0xb) & 0x3f) * 4) |
             *(uint *)(&DAT_00042638 + ((uVar6 >> 0x18 ^ local_40 >> 0xf) & 0x3f) * 4) |
             *(uint *)(&DAT_00042538 +
                      (((uVar6 >> 0x1e | uVar8 << 2) ^ local_40 >> 0x13) & 0x3f) * 4) |
             *(uint *)(&DAT_00042438 + ((uVar8 >> 4 ^ local_40 >> 0x17) & 0x3f) * 4) |
            *(uint *)(&DAT_00042338 +
                     ((uVar8 >> 10 ^ (local_40 >> 0x1b | local_40 << 5)) & 0x3f) * 4));
    uStack_3c = local_40;
    puVar4 = puVar1;
  } while ((uint *)(param_3 + 0x78) != puVar1);
  uVar8 = 0;
  uVar3 = 0;
  pbVar2 = &UNK_00042337;
  uVar5 = 0x39;
  while( true ) {
    uVar7 = local_40 & 1;
    local_40 = local_40 >> 1 | uVar6 << 0x1f;
    uVar8 = uVar8 | uVar7 << uVar5;
    uVar6 = uVar6 >> 1;
    uVar3 = uVar3 | 0 << uVar5 | uVar7 << (uVar5 - 0x20 & 0xff) | uVar7 >> (0x20 - uVar5 & 0xff);
    if (pbVar2 == &DAT_000422f8) break;
    pbVar2 = pbVar2 + -1;
    uVar5 = (uint)*pbVar2;
  }
  return CONCAT44(uVar3,uVar8);
}
