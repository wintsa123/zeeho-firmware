// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017b0ec、FUN_00184b30，读写参数对象字段。
// 名称：FUN_001b31a8
// 地址：0x1b31a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001b31a8(uint *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint local_188;
  uint uStack_184;
  uint local_180;
  uint uStack_17c;
  uint local_178;
  uint uStack_174;
  uint local_170;
  uint uStack_16c;
  uint local_168;
  uint uStack_164;
  uint local_160;
  uint uStack_15c;
  uint local_158;
  uint uStack_154;
  uint local_150;
  uint uStack_14c;
  undefined1 auStack_148 [292];

  FUN_0017b0ec(&local_188,param_2,8,param_3);
  FUN_00184b30(&local_168,auStack_148,param_2,8,param_3);
  puVar8 = (uint *)((int)param_1 + param_3);
  uVar1 = (local_168 ^ local_188) >> 1 & 0x7fff7fff;
  uVar2 = (local_188 | local_168) - uVar1;
  uVar3 = ((uStack_184 | uStack_164) - ((uStack_164 ^ uStack_184) >> 1 & 0x7fff7fff)) -
          (uint)((local_188 | local_168) < uVar1);
  uVar6 = *param_1 | uVar2;
  puVar5 = (uint *)((int)param_1 + param_3 * 3);
  uVar1 = (uVar2 ^ *param_1) >> 1 & 0x7fff7fff;
  puVar7 = (uint *)(param_3 * 2 + (int)param_1);
  uVar2 = (local_160 ^ local_180) >> 1 & 0x7fff7fff;
  *param_1 = uVar6 - uVar1;
  param_1[1] = ((param_1[1] | uVar3) - ((uVar3 ^ param_1[1]) >> 1 & 0x7fff7fff)) -
               (uint)(uVar6 < uVar1);
  uVar1 = (local_160 | local_180) - uVar2;
  uVar2 = ((uStack_15c | uStack_17c) - ((uStack_15c ^ uStack_17c) >> 1 & 0x7fff7fff)) -
          (uint)((local_160 | local_180) < uVar2);
  uVar3 = *puVar8 | uVar1;
  uVar1 = (*puVar8 ^ uVar1) >> 1 & 0x7fff7fff;
  *puVar8 = uVar3 - uVar1;
  puVar8[1] = ((puVar8[1] | uVar2) - ((puVar8[1] ^ uVar2) >> 1 & 0x7fff7fff)) -
              (uint)(uVar3 < uVar1);
  uVar1 = (local_178 ^ local_158) >> 1 & 0x7fff7fff;
  uVar2 = (local_178 | local_158) - uVar1;
  uVar4 = ((uStack_174 | uStack_154) - ((uStack_174 ^ uStack_154) >> 1 & 0x7fff7fff)) -
          (uint)((local_178 | local_158) < uVar1);
  uVar6 = uVar2 | *puVar7;
  uVar1 = (*puVar7 ^ uVar2) >> 1 & 0x7fff7fff;
  uVar2 = (local_170 ^ local_150) >> 1 & 0x7fff7fff;
  uVar3 = (local_170 | local_150) - uVar2;
  uVar2 = ((uStack_16c | uStack_14c) - ((uStack_16c ^ uStack_14c) >> 1 & 0x7fff7fff)) -
          (uint)((local_170 | local_150) < uVar2);
  *puVar7 = uVar6 - uVar1;
  puVar7[1] = ((uVar4 | puVar7[1]) - ((puVar7[1] ^ uVar4) >> 1 & 0x7fff7fff)) -
              (uint)(uVar6 < uVar1);
  uVar6 = *puVar5 | uVar3;
  uVar1 = (*puVar5 ^ uVar3) >> 1 & 0x7fff7fff;
  *puVar5 = uVar6 - uVar1;
  puVar5[1] = ((puVar5[1] | uVar2) - ((puVar5[1] ^ uVar2) >> 1 & 0x7fff7fff)) -
              (uint)(uVar6 < uVar1);
  return;
}
