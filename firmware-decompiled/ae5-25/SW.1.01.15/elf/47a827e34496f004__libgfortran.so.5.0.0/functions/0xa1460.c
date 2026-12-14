// 功能：实现 _gfortran_arandom_r8：处理相关业务逻辑；调用 block、FUN_000a0d34、FUN_000a0d68、__aeabi_ul2d，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_gfortran_arandom_r8
// 地址：0xa1460
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000a1604) */

void _gfortran_arandom_r8(int *param_1)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  double *pdVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  double dVar19;
  undefined4 uStack_e8;
  int local_e4 [14];
  int iStack_ac;
  int local_a8 [14];
  int iStack_70;
  int local_6c [16];

  pcVar2 = (char *)FUN_000a0d34();
  iVar10 = (int)(char)param_1[4];
  pdVar8 = (double *)*param_1;
  if (0 < iVar10) {
    iVar5 = 0;
    puVar18 = &uStack_e8;
    piVar16 = &iStack_70;
    piVar12 = &iStack_ac;
    do {
      iVar7 = param_1[8];
      iVar5 = iVar5 + 1;
      iVar9 = param_1[6];
      iVar11 = param_1[7];
      param_1 = param_1 + 3;
      puVar18 = puVar18 + 1;
      *puVar18 = 0;
      iVar11 = (iVar7 + 1) - iVar11;
      piVar12 = piVar12 + 1;
      *piVar12 = iVar11;
      piVar16 = piVar16 + 1;
      *piVar16 = iVar9;
      if (iVar11 < 1) {
        return;
      }
    } while (iVar10 != iVar5);
  }
  if (*pcVar2 == '\0') {
    FUN_000a0d68(pcVar2);
  }
  if (pdVar8 == (double *)0x0) {
    return;
  }
  uVar6 = *(int *)(pcVar2 + 4) + 1;
  uVar14 = *(uint *)(pcVar2 + uVar6 * 8);
  uVar15 = *(uint *)((int)(pcVar2 + uVar6 * 8) + 4);
  iVar5 = local_e4[0];
  do {
    uVar6 = uVar6 & 0xf;
    iVar5 = iVar5 + 1;
    uVar1 = uVar15 << 2;
    uVar3 = *(uint *)(pcVar2 + uVar6 * 8 + 8) ^ *(uint *)(pcVar2 + uVar6 * 8 + 8) << 0x1f;
    uVar4 = *(uint *)(pcVar2 + uVar6 * 8 + 0xc) ^
            (*(int *)(pcVar2 + uVar6 * 8 + 0xc) << 0x1f | *(uint *)(pcVar2 + uVar6 * 8 + 8) >> 1);
    uVar15 = uVar15 ^ uVar15 >> 0x1e ^ uVar4 ^ uVar4 >> 0xb;
    uVar14 = uVar14 ^ (uVar14 >> 0x1e | uVar1) ^ uVar3 ^ (uVar3 >> 0xb | uVar4 << 0x15);
    *(uint *)(pcVar2 + uVar6 * 8 + 8) = uVar14;
    *(uint *)(pcVar2 + uVar6 * 8 + 0xc) = uVar15;
    dVar19 = (double)__aeabi_ul2d((uint)((ulonglong)uVar14 * 0x5497fdb5) & 0xfffff800,
                                  (int)((ulonglong)uVar14 * 0x5497fdb5 >> 0x20) +
                                  uVar15 * 0x5497fdb5 + uVar14 * 0x106689d4);
    *pdVar8 = dVar19 * 5.421010862427522e-20;
    pdVar8 = pdVar8 + local_6c[0];
    if (iVar5 == local_a8[0]) {
      if (iVar10 == 1) {
        *(uint *)(pcVar2 + 4) = uVar6;
        return;
      }
      piVar12 = local_e4;
      piVar16 = local_6c;
      piVar17 = local_a8;
      iVar7 = 1;
      iVar5 = local_6c[0] * local_a8[0];
      while( true ) {
        piVar16 = piVar16 + 1;
        piVar17 = piVar17 + 1;
        piVar12 = piVar12 + 1;
        iVar7 = iVar7 + 1;
        iVar9 = *piVar16;
        iVar13 = *piVar17;
        iVar11 = *piVar12 + 1;
        *piVar12 = iVar11;
        pdVar8 = pdVar8 + (iVar9 - iVar5);
        iVar5 = iVar11 * iVar9;
        if (iVar11 != iVar13) break;
        *piVar12 = 0;
        if (iVar10 == iVar7) {
          *(uint *)(pcVar2 + 4) = uVar6;
          return;
        }
      }
      iVar5 = 0;
    }
    uVar6 = uVar6 + 1;
  } while( true );
}
