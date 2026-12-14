// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x7fff7fff。
// 名称：FUN_00174e78
// 地址：0x174e78
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00174e78(uint *param_1,uint *param_2,uint *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;

  iVar9 = 0;
  do {
    iVar9 = iVar9 + 1;
    uVar6 = *param_3 | *param_2;
    uVar5 = (*param_2 ^ *param_3) >> 1 & 0x7fff7fff;
    uVar7 = uVar6 - uVar5;
    uVar8 = ((param_3[1] | param_2[1]) - ((param_2[1] ^ param_3[1]) >> 1 & 0x7fff7fff)) -
            (uint)(uVar6 < uVar5);
    uVar6 = uVar7 | *param_1;
    uVar5 = (*param_1 ^ uVar7) >> 1 & 0x7fff7fff;
    *param_1 = uVar6 - uVar5;
    param_1[1] = ((uVar8 | param_1[1]) - ((param_1[1] ^ uVar8) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar6 < uVar5);
    puVar1 = param_3 + 2;
    puVar3 = param_2 + 2;
    puVar2 = param_3 + 3;
    param_3 = (uint *)((int)param_3 + param_6);
    puVar4 = param_2 + 3;
    param_2 = (uint *)((int)param_2 + param_5);
    uVar7 = *puVar3 | *puVar1;
    uVar5 = (*puVar3 ^ *puVar1) >> 1 & 0x7fff7fff;
    uVar6 = uVar7 - uVar5;
    uVar7 = ((*puVar4 | *puVar2) - ((*puVar4 ^ *puVar2) >> 1 & 0x7fff7fff)) - (uint)(uVar7 < uVar5);
    uVar8 = param_1[2] | uVar6;
    uVar5 = (param_1[2] ^ uVar6) >> 1 & 0x7fff7fff;
    param_1[2] = uVar8 - uVar5;
    param_1[3] = ((param_1[3] | uVar7) - ((param_1[3] ^ uVar7) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar8 < uVar5);
    param_1 = (uint *)((int)param_1 + param_4);
  } while (param_7 != iVar9);
  return;
}
