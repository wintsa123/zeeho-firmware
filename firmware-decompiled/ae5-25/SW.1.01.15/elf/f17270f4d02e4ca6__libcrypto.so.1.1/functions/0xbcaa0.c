// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。
// 名称：FUN_000bcaa0
// 地址：0xbcaa0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000bcaa0(ulonglong *param_1,uint *param_2,uint param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;

  uVar14 = param_2[8];
  uVar1 = (ulonglong)param_3 * (ulonglong)param_2[1] +
          ((ulonglong)param_3 * (ulonglong)*param_2 >> 0x1c);
  uVar2 = (ulonglong)param_2[9] * (ulonglong)param_3 +
          ((ulonglong)param_3 * (ulonglong)uVar14 >> 0x1c);
  uVar3 = (ulonglong)param_2[2] * (ulonglong)param_3 + (uVar1 >> 0x1c);
  uVar4 = (ulonglong)param_2[10] * (ulonglong)param_3 + (uVar2 >> 0x1c);
  uVar5 = (ulonglong)param_2[3] * (ulonglong)param_3 + (uVar3 >> 0x1c);
  uVar6 = (ulonglong)param_2[0xb] * (ulonglong)param_3 + (uVar4 >> 0x1c);
  uVar15 = param_2[0xc];
  uVar7 = (ulonglong)param_2[4] * (ulonglong)param_3 + (uVar5 >> 0x1c);
  *param_1 = CONCAT44((int)uVar1,(int)((ulonglong)param_3 * (ulonglong)*param_2)) &
             0xfffffff0fffffff;
  param_1[1] = CONCAT44((int)uVar5,(int)uVar3) & 0xfffffff0fffffff;
  uVar1 = (ulonglong)uVar15 * (ulonglong)param_3 + (uVar6 >> 0x1c);
  uVar3 = (ulonglong)param_2[5] * (ulonglong)param_3 + (uVar7 >> 0x1c);
  uVar5 = (ulonglong)param_2[0xd] * (ulonglong)param_3 + (uVar1 >> 0x1c);
  uVar8 = (ulonglong)param_2[6] * (ulonglong)param_3 + (uVar3 >> 0x1c);
  uVar9 = (ulonglong)param_2[0xe] * (ulonglong)param_3 + (uVar5 >> 0x1c);
  uVar10 = (ulonglong)param_3 * (ulonglong)param_2[7] + (uVar8 >> 0x1c);
  uVar11 = (ulonglong)param_3 * (ulonglong)param_2[0xf] + (uVar9 >> 0x1c);
  param_1[2] = CONCAT44((int)uVar3,(int)uVar7) & 0xfffffff0fffffff;
  param_1[3] = CONCAT44((int)uVar10,(int)uVar8) & 0xfffffff0fffffff;
  uVar15 = (uint)uVar12;
  uVar3 = uVar11 >> 0x1c;
  uVar16 = uVar15 + (uint)uVar3;
  param_1[4] = CONCAT44((int)uVar2,(int)((ulonglong)param_3 * (ulonglong)uVar14)) &
               0xfffffff0fffffff;
  param_1[5] = CONCAT44((int)uVar6,(int)uVar4) & 0xfffffff0fffffff;
  uVar12 = uVar10 >> 0x1c;
  param_1[6] = CONCAT44((int)uVar5,(int)uVar1) & 0xfffffff0fffffff;
  param_1[7] = CONCAT44((int)uVar11,(int)uVar9) & 0xfffffff0fffffff;
  uVar1 = param_1[4];
  uVar17 = uVar16 + (uint)uVar1;
  lVar13 = uVar3 + (uint)*param_1;
  uVar14 = (uint)lVar13;
  *(uint *)(param_1 + 4) = uVar17 & 0xfffffff;
  *(uint *)((int)param_1 + 0x24) =
       *(int *)((int)param_1 + 0x24) +
       (uVar17 >> 0x1c |
       ((int)(uVar12 >> 0x20) + (int)(uVar3 >> 0x20) + (uint)CARRY4(uVar15,(uint)uVar3) +
       (uint)CARRY4(uVar16,(uint)uVar1)) * 0x10);
  *(uint *)param_1 = uVar14 & 0xfffffff;
  *(uint *)((int)param_1 + 4) =
       *(int *)((int)param_1 + 4) + (uVar14 >> 0x1c | (int)((ulonglong)lVar13 >> 0x20) * 0x10);
  return;
}
