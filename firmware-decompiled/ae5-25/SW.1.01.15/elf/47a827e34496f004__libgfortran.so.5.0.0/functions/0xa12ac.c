// 功能：实现 _gfortran_arandom_r4：处理相关业务逻辑；调用 block、FUN_000a0d34、FUN_000a0d68、VectorUnsignedToFloat，操作全局量 LAB_000a1430，根据条件分支处理，包含循环遍历。
// 名称：_gfortran_arandom_r4
// 地址：0xa12ac
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000a143c) */

void _gfortran_arandom_r4(int *param_1)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  int *piVar17;
  int *piVar18;
  uint in_fpscr;
  float fVar19;
  undefined4 uStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  pcVar2 = (char *)FUN_000a0d34();
  iVar9 = (int)(char)param_1[4];
  pfVar7 = (float *)*param_1;
  if (0 < iVar9) {
    iVar5 = 0;
    piVar18 = &iStack_68;
    puVar16 = &uStack_e0;
    piVar11 = &iStack_a4;
    do {
      iVar6 = param_1[8];
      iVar5 = iVar5 + 1;
      iVar8 = param_1[6];
      iVar10 = param_1[7];
      param_1 = param_1 + 3;
      puVar16 = puVar16 + 1;
      *puVar16 = 0;
      iVar10 = (iVar6 + 1) - iVar10;
      piVar11 = piVar11 + 1;
      *piVar11 = iVar10;
      piVar18 = piVar18 + 1;
      *piVar18 = iVar8;
      if (iVar10 < 1) {
        return;
      }
    } while (iVar9 != iVar5);
  }
  if (*pcVar2 == '\0') {
    FUN_000a0d68(pcVar2);
  }
  if (pfVar7 == (float *)0x0) {
    return;
  }
  uVar13 = *(int *)(pcVar2 + 4) + 1;
  uVar14 = *(uint *)(pcVar2 + uVar13 * 8);
  uVar15 = *(uint *)((int)(pcVar2 + uVar13 * 8) + 4);
  do {
    uVar13 = uVar13 & 0xf;
    local_dc[0] = local_dc[0] + 1;
    uVar1 = uVar15 << 2;
    uVar3 = *(uint *)(pcVar2 + uVar13 * 8 + 8) ^ *(uint *)(pcVar2 + uVar13 * 8 + 8) << 0x1f;
    uVar4 = *(uint *)(pcVar2 + uVar13 * 8 + 0xc) ^
            (*(int *)(pcVar2 + uVar13 * 8 + 0xc) << 0x1f | *(uint *)(pcVar2 + uVar13 * 8 + 8) >> 1);
    uVar15 = uVar15 ^ uVar15 >> 0x1e ^ uVar4 ^ uVar4 >> 0xb;
    uVar14 = uVar14 ^ (uVar14 >> 0x1e | uVar1) ^ uVar3 ^ (uVar3 >> 0xb | uVar4 << 0x15);
    *(uint *)(pcVar2 + uVar13 * 8 + 8) = uVar14;
    *(uint *)(pcVar2 + uVar13 * 8 + 0xc) = uVar15;
    fVar19 = (float)VectorUnsignedToFloat
                              (uVar15 * 0x5497fdb5 + uVar14 * 0x106689d4 +
                               (int)((ulonglong)uVar14 * 0x5497fdb5 >> 0x20) & 0xffffff00,
                               (byte)(in_fpscr >> 0x16) & 3);
    *pfVar7 = fVar19 * 2.3283064e-10;
    pfVar7 = pfVar7 + local_64[0];
    if (local_dc[0] == local_a0[0]) {
      if (iVar9 == 1) {
LAB_000a1430:
        *(uint *)(pcVar2 + 4) = uVar13;
        return;
      }
      piVar11 = local_dc;
      piVar18 = local_64;
      piVar17 = local_a0;
      iVar6 = 1;
      iVar5 = local_64[0] * local_a0[0];
      while( true ) {
        piVar18 = piVar18 + 1;
        piVar17 = piVar17 + 1;
        piVar11 = piVar11 + 1;
        iVar6 = iVar6 + 1;
        iVar8 = *piVar18;
        iVar12 = *piVar17;
        iVar10 = *piVar11 + 1;
        *piVar11 = iVar10;
        pfVar7 = pfVar7 + (iVar8 - iVar5);
        iVar5 = iVar10 * iVar8;
        if (iVar10 != iVar12) break;
        *piVar11 = 0;
        if (iVar9 == iVar6) goto LAB_000a1430;
      }
      local_dc[0] = 0;
    }
    uVar13 = uVar13 + 1;
  } while( true );
}
