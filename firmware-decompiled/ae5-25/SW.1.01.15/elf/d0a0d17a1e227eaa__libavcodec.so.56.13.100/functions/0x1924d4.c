// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7fff7fff。
// 名称：FUN_001924d4
// 地址：0x1924d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001924d4(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;

  puVar2 = (uint *)((int)param_1 + param_3);
  puVar6 = (uint *)((int)puVar2 + param_3);
  uVar4 = param_2[1];
  uVar3 = *param_2 | *param_1;
  uVar1 = (*param_2 ^ *param_1) >> 1 & 0x7fff7fff;
  *param_1 = uVar3 - uVar1;
  param_1[1] = ((uVar4 | param_1[1]) - ((uVar4 ^ param_1[1]) >> 1 & 0x7fff7fff)) -
               (uint)(uVar3 < uVar1);
  puVar5 = (uint *)((int)puVar6 + param_3);
  uVar4 = *(uint *)((int)param_2 + param_3 + 4);
  uVar3 = *(uint *)((int)param_2 + param_3) | *puVar2;
  uVar1 = (*puVar2 ^ *(uint *)((int)param_2 + param_3)) >> 1 & 0x7fff7fff;
  *puVar2 = uVar3 - uVar1;
  puVar2[1] = ((uVar4 | puVar2[1]) - ((puVar2[1] ^ uVar4) >> 1 & 0x7fff7fff)) -
              (uint)(uVar3 < uVar1);
  uVar1 = *(uint *)((int)param_2 + param_3 * 2);
  uVar4 = *(uint *)((int)param_2 + param_3 * 2 + 4);
  uVar3 = uVar1 | *puVar6;
  uVar1 = (*puVar6 ^ uVar1) >> 1 & 0x7fff7fff;
  *puVar6 = uVar3 - uVar1;
  puVar6[1] = ((uVar4 | puVar6[1]) - ((puVar6[1] ^ uVar4) >> 1 & 0x7fff7fff)) -
              (uint)(uVar3 < uVar1);
  uVar1 = *(uint *)((int)param_2 + param_3 * 3);
  uVar4 = *(uint *)((int)param_2 + param_3 * 3 + 4);
  uVar3 = *puVar5 | uVar1;
  uVar1 = (*puVar5 ^ uVar1) >> 1 & 0x7fff7fff;
  *puVar5 = uVar3 - uVar1;
  puVar5[1] = ((puVar5[1] | uVar4) - ((puVar5[1] ^ uVar4) >> 1 & 0x7fff7fff)) -
              (uint)(uVar3 < uVar1);
  return;
}
