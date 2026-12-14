// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。
// 名称：FUN_000f33e0
// 地址：0xf33e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f33e0(int *param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;

  iVar5 = *param_2;
  uVar3 = -iVar5;
  bVar1 = (uint)-param_2[1] < (uint)(iVar5 == 0);
  uVar6 = -(uint)(iVar5 != 0) - param_2[1];
  bVar12 = (uint)-param_2[2] < (uint)bVar1;
  uVar7 = -(uint)!bVar1 - param_2[2];
  bVar1 = (uint)-param_2[3] < (uint)bVar12;
  uVar8 = -(uint)!bVar12 - param_2[3];
  bVar12 = (uint)-param_2[4] < (uint)bVar1;
  uVar9 = -(uint)!bVar1 - param_2[4];
  iVar5 = param_2[7];
  bVar1 = (uint)-param_2[5] < (uint)bVar12;
  uVar10 = -(uint)!bVar12 - param_2[5];
  bVar2 = (uint)-param_2[6] < (uint)bVar1;
  uVar11 = -(uint)!bVar1 - param_2[6];
  uVar4 = -(uint)((uint)bVar2 <= (uint)-iVar5);
  bVar12 = CARRY4(uVar6,uVar4) || CARRY4(uVar6 + uVar4,(uint)CARRY4(uVar3,uVar4));
  *param_1 = uVar3 + uVar4;
  bVar13 = CARRY4(uVar7,uVar4) || CARRY4(uVar7 + uVar4,(uint)bVar12);
  param_1[1] = uVar6 + uVar4 + (uint)CARRY4(uVar3,uVar4);
  bVar1 = CARRY4(uVar8,(uint)bVar13);
  param_1[2] = uVar7 + uVar4 + (uint)bVar12;
  bVar12 = CARRY4(uVar9,(uint)bVar1);
  param_1[3] = uVar8 + bVar13;
  bVar13 = CARRY4(uVar10,(uint)bVar12);
  param_1[4] = uVar9 + bVar1;
  uVar3 = -((int)uVar4 >> 0x1f);
  param_1[5] = uVar10 + bVar12;
  param_1[6] = uVar11 + uVar3 + bVar13;
  param_1[7] = (-(uint)!bVar2 - iVar5) +
               uVar4 + (CARRY4(uVar11,uVar3) || CARRY4(uVar11 + uVar3,(uint)bVar13));
  return;
}
