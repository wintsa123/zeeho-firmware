// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017de18、FUN_0017fa84，包含循环遍历，读写参数对象字段。
// 名称：FUN_001ae640
// 地址：0x1ae640
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001ae640(uint *param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint auStack_468 [64];
  undefined1 auStack_368 [836];

  FUN_0017de18(auStack_468,param_2 + param_3,0x10,param_3);
  puVar1 = auStack_468 + 0x20;
  FUN_0017fa84(puVar1,auStack_368,param_2,param_3);
  puVar4 = puVar1;
  puVar11 = auStack_468;
  do {
    puVar12 = puVar11 + 4;
    uVar5 = *puVar11 | *puVar4;
    uVar2 = (*puVar11 ^ *puVar4) >> 1 & 0x7fff7fff;
    uVar8 = puVar4[2] | puVar11[2];
    uVar3 = (puVar11[2] ^ puVar4[2]) >> 1 & 0x7fff7fff;
    uVar6 = uVar5 - uVar2;
    uVar7 = ((puVar11[1] | puVar4[1]) - ((puVar11[1] ^ puVar4[1]) >> 1 & 0x7fff7fff)) -
            (uint)(uVar5 < uVar2);
    uVar9 = uVar8 - uVar3;
    uVar10 = ((puVar4[3] | puVar11[3]) - ((puVar11[3] ^ puVar4[3]) >> 1 & 0x7fff7fff)) -
             (uint)(uVar8 < uVar3);
    uVar8 = *param_1 | uVar6;
    uVar2 = (*param_1 ^ uVar6) >> 1 & 0x7fff7fff;
    uVar5 = param_1[2] | uVar9;
    uVar3 = (param_1[2] ^ uVar9) >> 1 & 0x7fff7fff;
    param_1[2] = uVar5 - uVar3;
    param_1[3] = ((param_1[3] | uVar10) - ((param_1[3] ^ uVar10) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar5 < uVar3);
    *param_1 = uVar8 - uVar2;
    param_1[1] = ((param_1[1] | uVar7) - ((param_1[1] ^ uVar7) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar8 < uVar2);
    param_1 = (uint *)((int)param_1 + param_3);
    puVar4 = puVar4 + 4;
    puVar11 = puVar12;
  } while (puVar12 != puVar1);
  return;
}
