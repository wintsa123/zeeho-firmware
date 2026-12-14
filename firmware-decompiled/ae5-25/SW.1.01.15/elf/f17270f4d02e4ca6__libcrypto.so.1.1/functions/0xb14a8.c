// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorAdd、VectorShiftRight、CARRY4，读写参数对象字段。
// 名称：FUN_000b14a8
// 地址：0xb14a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000b14a8(int *param_1,uint *param_2)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  uint local_30;
  int iStack_2c;

  uVar9 = ((uint)*(byte *)((int)param_2 + 0x1e) << 8 | (uint)*(byte *)((int)param_2 + 0x1f) << 0x10
          | (uint)*(byte *)((int)param_2 + 0x1d)) * 4 & 0x1fffffc;
  uVar19 = uVar9 + 0x1000000 >> 0x19 | (uint)(0xfeffffff < uVar9) << 7;
  uVar1 = (ulonglong)
          ((uint)*(byte *)((int)param_2 + 0xd) |
          (uint)*(byte *)((int)param_2 + 0xf) << 0x10 | (uint)*(byte *)((int)param_2 + 0xe) << 8);
  uVar13 = ((uint)*(byte *)((int)param_2 + 6) << 0x10 | (uint)*(byte *)((int)param_2 + 5) << 8 |
           (uint)(byte)param_2[1]) * 0x40;
  uVar4 = ((uint)*(byte *)((int)param_2 + 0xb) << 8 | (uint)(byte)param_2[3] << 0x10 |
          (uint)*(byte *)((int)param_2 + 10)) * 8;
  uVar22 = VectorAdd(uVar1,uVar1,8);
  uVar22 = VectorAdd(uVar22,uVar22,8);
  uVar14 = ((uint)*(byte *)((int)param_2 + 7) |
           (uint)(byte)param_2[2] << 8 | (uint)*(byte *)((int)param_2 + 9) << 0x10) * 0x20;
  uVar2 = *param_2;
  uVar16 = ((uint)(byte)param_2[7] << 0x10 | (uint)*(byte *)((int)param_2 + 0x1b) << 8 |
           (uint)*(byte *)((int)param_2 + 0x1a)) * 0x10;
  uVar8 = ((uint)*(byte *)((int)param_2 + 0x17) |
          (uint)(byte)param_2[6] << 8 | (uint)*(byte *)((int)param_2 + 0x19) << 0x10) * 0x20;
  uVar15 = ((uint)*(byte *)((int)param_2 + 0x16) << 0x10 | (uint)*(byte *)((int)param_2 + 0x15) << 8
           | (uint)(byte)param_2[5]) * 0x80;
  uVar5 = uVar19 * 0x13 + uVar2;
  uVar23 = VectorShiftRight(CONCAT44(param_2[4],param_2[4]),0x20);
  uVar21 = (uint)uVar23;
  iVar10 = (int)((ulonglong)uVar23 >> 0x20) + (uint)(0xfeffffff < uVar21);
  uVar20 = uVar13 + 0x1000000 >> 0x19 | (uint)(0xfeffffff < uVar13) * 0x80;
  uVar6 = uVar14 + uVar20;
  *param_1 = uVar5 - (uVar5 + 0x2000000 & 0xfc000000);
  local_30 = (uint)uVar22;
  iStack_2c = (int)((ulonglong)uVar22 >> 0x20);
  uVar7 = uVar4 + 0x1000000 >> 0x19 | (uint)(0xfeffffff < uVar4) * 0x80;
  uVar11 = local_30 + uVar7;
  uVar12 = uVar21 + 0x1000000 >> 0x19 | iVar10 * 0x80;
  uVar18 = uVar15 + uVar12;
  uVar17 = uVar8 + 0x1000000 >> 0x19 | (uint)(0xfeffffff < uVar8) * 0x80;
  uVar3 = uVar16 + uVar17;
  param_1[1] = (uVar5 + 0x2000000 >> 0x1a |
               ((uint)CARRY4(uVar19,uVar19 * 8) * 2 + (uint)CARRY4(uVar19 * 9,uVar19 * 9) +
                (uint)CARRY4(uVar19,uVar19 * 0x12) + (uint)CARRY4(uVar19 * 0x13,uVar2) +
               (uint)(0xfdffffff < uVar5)) * 0x40) + (uVar13 - (uVar13 + 0x1000000 & 0xfe000000));
  param_1[2] = uVar6 - (uVar6 + 0x2000000 & 0xfc000000);
  param_1[3] = (uVar4 - (uVar4 + 0x1000000 & 0xfe000000)) +
               (uVar6 + 0x2000000 >> 0x1a |
               ((uint)CARRY4(uVar14,uVar20) + (uint)(0xfdffffff < uVar6)) * 0x40);
  param_1[6] = uVar18 - (uVar18 + 0x2000000 & 0xfc000000);
  param_1[7] = (uVar8 - (uVar8 + 0x1000000 & 0xfe000000)) +
               (uVar18 + 0x2000000 >> 0x1a |
               ((iVar10 >> 0x19) + (uint)CARRY4(uVar15,uVar12) + (uint)(0xfdffffff < uVar18)) * 0x40
               );
  param_1[4] = uVar11 - (uVar11 + 0x2000000 & 0xfc000000);
  param_1[5] = (uVar21 - (uVar21 + 0x1000000 & 0xfe000000)) +
               (uVar11 + 0x2000000 >> 0x1a |
               (iStack_2c + (uint)CARRY4(local_30,uVar7) + (uint)(0xfdffffff < uVar11)) * 0x40);
  param_1[8] = uVar3 - (uVar3 + 0x2000000 & 0xfc000000);
  param_1[9] = (uVar9 - (uVar9 + 0x1000000 & 0xfe000000)) +
               (uVar3 + 0x2000000 >> 0x1a |
               ((uint)CARRY4(uVar16,uVar17) + (uint)(0xfdffffff < uVar3)) * 0x40);
  return;
}
