// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017b20c，包含循环遍历，读写参数对象字段。
// 名称：FUN_001ab470
// 地址：0x1ab470
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001ab470(uint *param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint auStack_a0 [32];

  FUN_0017b20c(auStack_a0,param_2,0x10,param_3);
  puVar10 = (uint *)(param_2 + 2);
  puVar3 = auStack_a0;
  do {
    puVar4 = puVar3 + 4;
    uVar6 = *puVar10 | *puVar3;
    uVar8 = puVar3[2];
    uVar9 = puVar3[3];
    uVar2 = (*puVar10 ^ *puVar3) >> 1 & 0x7fff7fff;
    uVar5 = uVar6 - uVar2;
    uVar6 = ((puVar10[1] | puVar3[1]) - ((puVar10[1] ^ puVar3[1]) >> 1 & 0x7fff7fff)) -
            (uint)(uVar6 < uVar2);
    uVar7 = *param_1 | uVar5;
    uVar2 = (*param_1 ^ uVar5) >> 1 & 0x7fff7fff;
    *param_1 = uVar7 - uVar2;
    param_1[1] = ((param_1[1] | uVar6) - ((param_1[1] ^ uVar6) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar7 < uVar2);
    puVar3 = puVar10 + 2;
    puVar1 = puVar10 + 3;
    puVar10 = (uint *)((int)puVar10 + param_3);
    uVar6 = *puVar3 | uVar8;
    uVar2 = (*puVar3 ^ uVar8) >> 1 & 0x7fff7fff;
    uVar5 = uVar6 - uVar2;
    uVar6 = ((*puVar1 | uVar9) - ((*puVar1 ^ uVar9) >> 1 & 0x7fff7fff)) - (uint)(uVar6 < uVar2);
    uVar7 = param_1[2] | uVar5;
    uVar2 = (param_1[2] ^ uVar5) >> 1 & 0x7fff7fff;
    param_1[2] = uVar7 - uVar2;
    param_1[3] = ((param_1[3] | uVar6) - ((param_1[3] ^ uVar6) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar7 < uVar2);
    param_1 = (uint *)((int)param_1 + param_3);
    puVar3 = puVar4;
  } while (puVar4 != auStack_a0 + 0x20);
  return;
}
