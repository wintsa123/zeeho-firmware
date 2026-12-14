// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddbdf0、FUN_ram_02e6ac52、d、FUN_ram_02e6869e、FUN_ram_02dce982，使用字符串 "cma_bank_size:%d (MBytes) "，并访问全局量 LAB_ram_02dcea14，根据条件分支处理。
// 名称：FUN_ram_02dce9d4
// 地址：0x2dce9d4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dce9d4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int unaff_gp;

  *(undefined4 *)(param_1 + 8) = 0;
  if (*(int *)(unaff_gp + -0x1fd68) < 0) {
    uVar2 = FUN_ram_02ddbdf0(0x10);
    *(uint *)(unaff_gp + -0x1fd68) = uVar2 >> 0x14;
  }
  uVar2 = 0;
  FUN_ram_02e6ac52("cma_bank_size:%d (MBytes)\n",*(undefined4 *)(unaff_gp + -0x1fd68));
  iVar9 = 0;
LAB_ram_02dcea14:
  do {
    if (*(int *)(unaff_gp + -0x1fd68) <= (int)uVar2) {
LAB_ram_02dcea78:
      *(uint *)(param_1 + 8) = uVar2;
      puVar3 = (uint *)(param_1 + 0x23c);
      uVar4 = uVar2;
      while (uVar4 = uVar4 - 1, uVar4 != 0) {
        uVar11 = 0;
        puVar5 = (undefined4 *)(param_1 + 0xc);
        puVar7 = puVar3;
        while (uVar11 < uVar4) {
          uVar12 = *puVar7;
          puVar8 = puVar7 + 1;
          uVar11 = uVar11 + 1;
          puVar6 = puVar5 + 5;
          if (*puVar8 < uVar12) {
            *puVar7 = *puVar8;
            *puVar8 = uVar12;
            uVar13 = *puVar5;
            uVar14 = puVar5[1];
            uVar15 = puVar5[2];
            uVar16 = puVar5[3];
            uVar17 = puVar5[4];
            *puVar5 = *puVar6;
            puVar5[1] = puVar5[6];
            puVar5[2] = puVar5[7];
            puVar5[3] = puVar5[8];
            puVar5[4] = puVar5[9];
            *puVar6 = uVar13;
            puVar5[6] = uVar14;
            puVar5[7] = uVar15;
            puVar5[8] = uVar16;
            puVar5[9] = uVar17;
          }
          puVar5 = puVar6;
          puVar7 = puVar8;
        }
      }
      uVar4 = 0;
      do {
        if (uVar4 == uVar2) {
          return iVar9;
        }
        if (uVar4 != 0) {
          if (*puVar3 - puVar3[-1] != 0x400) {
            FUN_ram_02e6869e("MFD CMA buffer check is not continuous [%d]: 0x%x [%d]: 0x%x\n",uVar4,
                             *puVar3,uVar4 - 1);
            FUN_ram_02dce982(param_1,*(undefined4 *)(param_1 + 8));
            return -4;
          }
        }
        uVar4 = uVar4 + 1;
        puVar3 = puVar3 + 1;
      } while( true );
    }
    iVar10 = uVar2 * 0x14;
    iVar9 = FUN_ram_02d296c4(0x100000,param_1 + iVar10 + 0xc,1);
    if (iVar9 == 0) {
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      *(uint *)(param_1 + iVar1 + 0x23c) = *(uint *)(iVar10 + param_1 + 0x10) >> 10;
      goto LAB_ram_02dcea14;
    }
    if (iVar9 == 0xdeadbee) {
      FUN_ram_02e6869e("MFD CMA buffer break:%d\n",0x57);
      iVar9 = 0;
      goto LAB_ram_02dcea78;
    }
    FUN_ram_02e6869e("MFD CMA buffer fail:%d\n",0x5c);
    FUN_ram_02d1aff2(10);
  } while( true );
}
