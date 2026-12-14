// 功能：实现 havege_test：检查条件或比较数据并返回判断结果；调用 malloc、VectorSignedToFloat，操作全局量 LAB_00022830_1、DAT_000228a9，根据条件分支处理，包含循环遍历。
// 名称：havege_test
// 地址：0x23d40
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 havege_test(undefined4 *param_1,int param_2)

{
  void *pvVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  double *pdVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint in_fpscr;
  double dVar12;
  double dVar13;
  undefined4 uStack_54;
  undefined4 local_50 [13];

  *param_1 = &LAB_00022830_1;
  if (param_1[2] == 0) {
    param_1[2] = &DAT_000228a9;
  }
  uVar10 = param_1[4];
  param_1[3] = *(undefined4 *)(param_2 + 0x10);
  param_1[1] = &LAB_00022b84_1;
  if ((uVar10 & 0x400) != 0) {
    puVar11 = &uStack_54;
    local_50[0] = 0x8db;
    local_50[1] = 0x437;
    local_50[2] = 0x1f6;
    local_50[3] = 0xdf;
    puVar9 = local_50 + 5;
    local_50[4] = 0x5a;
    local_50[5] = 0x5a;
    local_50[6] = 0xaad;
    local_50[7] = 0x58d;
    local_50[8] = 0x2ec;
    local_50[9] = 0x192;
    param_1[0xd] = 0x506;
    local_50[10] = 0xdf;
    local_50[0xb] = 0xdf;
    puVar7 = param_1 + 0xe;
    do {
      puVar11 = puVar11 + 1;
      puVar9 = puVar9 + 1;
      uVar5 = *puVar9;
      puVar8 = puVar7 + 1;
      *puVar7 = *puVar11;
      puVar7[6] = uVar5;
      puVar7 = puVar8;
    } while (puVar8 != param_1 + 0x14);
  }
  if ((uVar10 & 0x2000) != 0) {
    pvVar1 = malloc(0x1f9008);
    param_1[0x28] = pvVar1;
    if (pvVar1 == (void *)0x0) {
      return 1;
    }
    pdVar6 = (double *)((int)pvVar1 + 8);
    pdVar2 = (double *)((int)pvVar1 + 0x10);
    *pdVar6 = 0.0;
    dVar12 = 0.0;
    iVar3 = 1;
    do {
      iVar4 = iVar3 + 1;
      dVar13 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      dVar12 = dVar12 + 1.0 / dVar13;
      *pdVar2 = dVar12;
      pdVar2 = pdVar2 + 1;
      iVar3 = iVar4;
    } while (iVar4 != 0x3f200);
    do {
      *pdVar6 = *pdVar6 / 0.6931471805599453;
      pdVar6 = pdVar6 + 1;
    } while (pdVar6 != (double *)((int)pvVar1 + 0x1f9008));
  }
  return 0;
}
