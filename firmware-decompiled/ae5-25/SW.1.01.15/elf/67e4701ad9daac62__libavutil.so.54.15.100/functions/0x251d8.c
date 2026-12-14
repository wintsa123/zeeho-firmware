// 功能：实现 av_murmur3_final：处理相关业务逻辑；调用 memset、CARRY4，读写参数对象字段。
// 名称：av_murmur3_final
// 地址：0x251d8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_murmur3_final(uint *param_1,uint *param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  uVar7 = *param_1;
  uVar8 = param_1[1];
  uVar9 = param_1[2];
  uVar11 = param_1[3];
  memset((void *)((int)param_1 + param_1[8] + 0x10),0,0x10 - param_1[8]);
  lVar1 = (ulonglong)param_1[4] * 0x114253d5;
  uVar10 = (uint)lVar1;
  lVar2 = (ulonglong)param_1[6] * 0x2745937f;
  uVar4 = (uint)lVar2;
  uVar12 = (int)((ulonglong)lVar1 >> 0x20) + param_1[5] * 0x114253d5 + param_1[4] * -0x783c846f;
  uVar5 = (int)((ulonglong)lVar2 >> 0x20) + param_1[7] * 0x2745937f + param_1[6] * 0x4cf5ad43;
  uVar6 = uVar10 << 0x1f | uVar12 >> 1;
  uVar3 = uVar4 >> 0x1f | uVar5 * 2;
  lVar1 = (ulonglong)uVar3 * 0x114253d5;
  lVar2 = (ulonglong)uVar6 * 0x2745937f;
  uVar9 = uVar9 ^ param_1[10] ^ (uint)lVar1;
  uVar4 = uVar11 ^ param_1[0xb] ^
          (int)((ulonglong)lVar1 >> 0x20) +
          (uVar5 >> 0x1f | uVar4 << 1) * 0x114253d5 + uVar3 * -0x783c846f;
  uVar3 = uVar7 ^ param_1[10] ^ (uint)lVar2;
  uVar5 = uVar3 + uVar9;
  uVar7 = (uVar8 ^ param_1[0xb] ^
          (int)((ulonglong)lVar2 >> 0x20) +
          (uVar12 * -0x80000000 | uVar10 >> 1) * 0x2745937f + uVar6 * 0x4cf5ad43) +
          uVar4 + CARRY4(uVar3,uVar9);
  uVar4 = uVar4 + uVar7 + CARRY4(uVar9,uVar5);
  uVar6 = uVar5 ^ uVar7 >> 1;
  uVar3 = uVar9 + uVar5 ^ uVar4 >> 1;
  lVar1 = (ulonglong)uVar3 * 0xed558ccd;
  uVar4 = (int)((ulonglong)lVar1 >> 0x20) + uVar4 * -0x12aa7333 + uVar3 * -0xae5029;
  lVar2 = (ulonglong)uVar6 * 0xed558ccd;
  uVar3 = (uint)lVar1 ^ uVar4 >> 1;
  uVar6 = (int)((ulonglong)lVar2 >> 0x20) + uVar7 * -0x12aa7333 + uVar6 * -0xae5029;
  uVar5 = (uint)lVar2 ^ uVar6 >> 1;
  lVar1 = (ulonglong)uVar3 * 0x1a85ec53;
  uVar4 = (int)((ulonglong)lVar1 >> 0x20) + uVar4 * 0x1a85ec53 + uVar3 * -0x3b314602;
  lVar2 = (ulonglong)uVar5 * 0x1a85ec53;
  uVar3 = (uint)lVar1 ^ uVar4 >> 1;
  uVar7 = (int)((ulonglong)lVar2 >> 0x20) + uVar6 * 0x1a85ec53 + uVar5 * -0x3b314602;
  uVar5 = (uint)lVar2 ^ uVar7 >> 1;
  uVar6 = uVar5 + uVar3;
  *param_2 = uVar6;
  uVar5 = uVar7 + uVar4 + (uint)CARRY4(uVar5,uVar3);
  param_2[1] = uVar5;
  param_2[2] = uVar3 + uVar6;
  param_2[3] = uVar4 + uVar5 + (uint)CARRY4(uVar3,uVar6);
  return;
}
