// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d31168、FUN_ram_02d10cf4、FUN_ram_02d10cc4，使用字符串 "assertion failed: ( order & 1 ) == 0"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d3c7de
// 地址：0x2d3c7de
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3c7de(int param_1,int *param_2,int param_3,short param_4,int param_5,uint param_6)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  int local_15c [25];
  uint local_f8 [2];
  undefined8 local_f0 [24];

  FUN_ram_02d10b6c(local_15c,0,100);
  FUN_ram_02d10b6c(local_f8,0,200);
  iVar2 = 0;
  if ((param_6 & 1) != 0) {
    iVar2 = FUN_ram_02d31168("assertion failed: ( order & 1 ) == 0",
                             "silk/fixed/warped_autocorrelation_FIX.c",0x38);
  }
  iVar7 = (int)param_4;
  for (; iVar2 < param_5; iVar2 = iVar2 + 1) {
    iVar8 = (int)*(short *)(param_3 + iVar2 * 2) << 0xd;
    puVar5 = local_f8;
    piVar9 = local_15c;
    for (iVar10 = 0; iVar10 < (int)param_6; iVar10 = iVar10 + 2) {
      iVar11 = piVar9[1];
      iVar12 = *piVar9;
      uVar6 = iVar11 - iVar8;
      *piVar9 = iVar8;
      iVar12 = iVar12 + ((int)((uVar6 & 0xffff) * iVar7) >> 0x10) + ((int)uVar6 >> 0x10) * iVar7;
      lVar1 = ((longlong)iVar8 * (longlong)local_15c[0] >> 0x10) + *(longlong *)puVar5;
      iVar8 = piVar9[2];
      puVar5[1] = (uint)((ulonglong)lVar1 >> 0x20);
      piVar9[1] = iVar12;
      *puVar5 = (uint)lVar1;
      iVar8 = ((int)((iVar8 - iVar12 & 0xffffU) * iVar7) >> 0x10) + (iVar8 - iVar12 >> 0x10) * iVar7
              + iVar11;
      *(longlong *)(puVar5 + 2) =
           ((longlong)iVar12 * (longlong)local_15c[0] >> 0x10) + *(longlong *)(puVar5 + 2);
      piVar9 = piVar9 + 2;
      puVar5 = puVar5 + 4;
    }
    local_15c[param_6] = iVar8;
    *(longlong *)(local_f8 + param_6 * 2) =
         ((longlong)iVar8 * (longlong)local_15c[0] >> 0x10) +
         CONCAT44(*(undefined4 *)((int)local_f0 + param_6 * 8 + -4),local_f8[param_6 * 2]);
  }
  if (local_f8[1] == 0) {
    if (local_f8[0] == 0) {
      iVar2 = 0x20;
    }
    else {
      iVar2 = 0;
      for (; (local_f8[0] & 0x80000000) == 0; local_f8[0] = local_f8[0] << 1 | 1) {
        iVar2 = iVar2 + 1;
      }
    }
    iVar2 = iVar2 + 0x20;
  }
  else {
    iVar2 = 0;
    for (; (local_f8[1] & 0x80000000) == 0; local_f8[1] = local_f8[1] << 1 | 1) {
      iVar2 = iVar2 + 1;
    }
  }
  iVar2 = iVar2 + -0x23;
  uVar6 = iVar2 * (uint)(-0x17 < iVar2) | (uint)(iVar2 < -0x16) * -0x16;
  uVar6 = uVar6 * ((int)uVar6 < 0x14) | (uint)(0x13 < (int)uVar6) * 0x14;
  *param_2 = -10 - uVar6;
  iVar2 = 0;
  puVar5 = local_f8;
  if ((int)uVar6 < 0) {
    for (; iVar2 <= (int)param_6; iVar2 = iVar2 + 1) {
      uVar3 = *puVar5;
      puVar13 = puVar5 + 1;
      puVar5 = puVar5 + 2;
      uVar4 = FUN_ram_02d10cf4(uVar3,*puVar13,-uVar6);
      *(undefined4 *)(param_1 + iVar2 * 4) = uVar4;
    }
  }
  else {
    for (; iVar2 <= (int)param_6; iVar2 = iVar2 + 1) {
      uVar3 = *puVar5;
      puVar13 = puVar5 + 1;
      puVar5 = puVar5 + 2;
      uVar4 = FUN_ram_02d10cc4(uVar3,*puVar13,uVar6);
      *(undefined4 *)(param_1 + iVar2 * 4) = uVar4;
    }
  }
  return;
}
