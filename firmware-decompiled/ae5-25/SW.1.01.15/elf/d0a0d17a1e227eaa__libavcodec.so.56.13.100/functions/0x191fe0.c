// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x7fff7fff。
// 名称：FUN_00191fe0
// 地址：0x191fe0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00191fe0(uint *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  iVar7 = 0x10;
  puVar3 = param_2;
  puVar4 = param_1;
  do {
    uVar5 = puVar3[1];
    uVar6 = *puVar4 | *puVar3;
    uVar2 = (*puVar4 ^ *puVar3) >> 1 & 0x7fff7fff;
    *puVar4 = uVar6 - uVar2;
    puVar4[1] = ((puVar4[1] | uVar5) - ((puVar4[1] ^ uVar5) >> 1 & 0x7fff7fff)) -
                (uint)(uVar6 < uVar2);
    puVar1 = puVar3 + 2;
    uVar5 = puVar3[3];
    puVar3 = (uint *)((int)puVar3 + param_3);
    uVar6 = puVar4[2] | *puVar1;
    uVar2 = (puVar4[2] ^ *puVar1) >> 1 & 0x7fff7fff;
    iVar7 = iVar7 + -1;
    puVar4[2] = uVar6 - uVar2;
    puVar4[3] = ((puVar4[3] | uVar5) - ((puVar4[3] ^ uVar5) >> 1 & 0x7fff7fff)) -
                (uint)(uVar6 < uVar2);
    puVar4 = (uint *)((int)puVar4 + param_3);
  } while (iVar7 != 0);
  param_1 = param_1 + 4;
  param_2 = param_2 + 4;
  iVar7 = 0x10;
  do {
    uVar6 = param_2[1];
    uVar5 = *param_2 | *param_1;
    uVar2 = (*param_1 ^ *param_2) >> 1 & 0x7fff7fff;
    *param_1 = uVar5 - uVar2;
    param_1[1] = ((uVar6 | param_1[1]) - ((param_1[1] ^ uVar6) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar5 < uVar2);
    puVar3 = param_2 + 2;
    uVar6 = param_2[3];
    param_2 = (uint *)((int)param_2 + param_3);
    uVar5 = *puVar3 | param_1[2];
    uVar2 = (param_1[2] ^ *puVar3) >> 1 & 0x7fff7fff;
    iVar7 = iVar7 + -1;
    param_1[2] = uVar5 - uVar2;
    param_1[3] = ((uVar6 | param_1[3]) - ((param_1[3] ^ uVar6) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar5 < uVar2);
    param_1 = (uint *)((int)param_1 + param_3);
  } while (iVar7 != 0);
  return;
}
