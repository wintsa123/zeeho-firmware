// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00099eb4
// 地址：0x99eb4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_00099eb4(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  uVar6 = param_1[3];
  uVar5 = uVar6 >> 3;
  iVar8 = param_1[4];
  uVar7 = param_1[5] - 1;
  param_1[3] = param_1[6] - 1U & uVar6 - param_2;
  uVar6 = uVar6 & 7;
  *param_1 = *param_1 + param_2;
  uVar9 = ((uint)*(byte *)(iVar8 + (uVar5 - 2 & uVar7)) << 0x10 |
           (uint)*(byte *)(iVar8 + (uVar5 - 3 & uVar7)) << 0x18 |
           (uint)*(byte *)(iVar8 + (uVar5 & uVar7)) |
          (uint)*(byte *)(iVar8 + (uVar5 - 1 & uVar7)) << 8) >> (8 - uVar6 & 0xff);
  if (uVar6 != 0 && 0x18 < param_2) {
    uVar9 = uVar9 | (uint)*(byte *)(iVar8 + (uVar5 - 4 & uVar7)) << uVar6 + 0x18;
  }
  uVar5 = 0;
  uVar7 = 0x1f;
  uVar6 = 0;
  do {
    uVar3 = uVar6 & 0xff;
    uVar4 = uVar6 & 0xff;
    uVar6 = uVar6 + 1;
    uVar1 = uVar7 & 0xff;
    uVar2 = uVar7 & 0xff;
    uVar7 = uVar7 - 2;
    uVar5 = uVar5 | (1 << uVar3 & uVar9) << uVar1 | (0x80000000U >> uVar4 & uVar9) >> uVar2;
  } while (uVar6 != 0x10);
  return uVar5 >> (0x20 - param_2 & 0xff);
}
