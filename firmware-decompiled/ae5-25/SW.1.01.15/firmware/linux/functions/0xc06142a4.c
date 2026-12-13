// 功能：功能未能确认；可见对 printk、devm_kmalloc 的调用。
// 名称：sp_spinand_probe
// 地址：0xc06142a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0614896) */
/* WARNING: Removing unreachable block (ram,0xc0614884) */
/* WARNING: Removing unreachable block (ram,0xc061440e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sp_spinand_probe(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint *puVar20;
  int iStack_6c;
  code *pcStack_68;
  undefined4 uStack_64;
  int aiStack_60 [15];

  iVar19 = param_1 + 0x10;
  pcStack_68 = FUN_c076e224;
  uStack_64 = 0;
  printk(&DAT_c076fa38,"sp_spinand_probe");
  piVar1 = (int *)devm_kmalloc(iVar19,0x5f0,0x24080c0);
  if (piVar1 == (int *)0x0) {
    printk(&DAT_c076fa58,"sp_spinand_probe",0x6aa);
    return 0xfffffff4;
  }
  __init_waitqueue_head(piVar1 + 0x166,"&info->wq",&DAT_c0849c54);
  *(int **)(param_1 + 0x5c) = piVar1;
  piVar2 = (int *)platform_get_resource(param_1,0x200,0);
  if (piVar2 == (int *)0x0) {
    printk(&DAT_c076fa84,"sp_spinand_probe",0x6b1);
    uVar12 = 0xfffffffa;
  }
  else {
    uVar12 = devm_ioremap_resource(iVar19,piVar2);
    piVar1[0x164] = uVar12;
    if ((uVar12 < 0xfffff001) || (uVar12 == 0)) {
      piVar3 = (int *)platform_get_resource(param_1,0x400,0);
      if (piVar3 == (int *)0x0) {
        printk(&DAT_c076fae0,"sp_spinand_probe",0x6bb);
        uVar12 = 0xfffffffa;
      }
      else {
        uVar4 = devm_clk_get(iVar19,0);
        if (uVar4 < 0xfffff001) {
          uVar12 = clk_prepare();
          if (uVar12 != 0) {
            printk(&DAT_c076fb10,"sp_spinand_probe",0x6c0);
            goto LAB_c0614858;
          }
          uVar12 = clk_enable(uVar4);
          if (uVar12 != 0) {
            clk_unprepare(uVar4);
            printk(&DAT_c076fb38,"sp_spinand_probe",0x6c4);
            goto LAB_c0614858;
          }
          piVar1[1] = uVar4;
        }
        piVar1[0x16b] = 0x1200;
        piVar15 = aiStack_60;
        iVar18 = dma_alloc_from_coherent(0,0x1200,piVar1 + 0x16d,piVar15);
        if (iVar18 == 0) {
          iVar18 = arm_dma_alloc(0,0x1200,piVar1 + 0x16d,0x24000c0,0);
        }
        else {
          iVar18 = aiStack_60[0];
        }
        piVar1[0x16c] = iVar18;
        if (iVar18 == 0) {
          printk(&DAT_c076fa58,"sp_spinand_probe",0x6d3);
          uVar12 = 0xfffffff4;
        }
        else {
          uVar12 = request_threaded_irq(*piVar3,0xc05b34f9,0,0x80,"sp_spinand",piVar1);
          if (uVar12 == 0) {
            piVar1[0x168] = *piVar3;
            spi_nand_set_ds(piVar1,0x333333);
            DataSynchronizationBarrier(0xe);
            _DAT_f08032d4 = 0x100000;
            DataSynchronizationBarrier(0xe);
            _DAT_f080020c = 0xf0009000;
            *(undefined2 *)(piVar1 + 0x178) = 0x200;
            *(undefined1 *)(piVar1 + 0x17a) = 1;
            iVar18 = spi_nand_reset(piVar1);
            if (iVar18 < 0) {
              printk(&DAT_c076fb98,"sp_spinand_probe",0x6e1);
              uVar12 = 0xfffffffb;
            }
            else {
              iVar18 = *(int *)(param_1 + 0x108);
              *piVar1 = iVar19;
              piVar1[2] = (int)(piVar1 + 4);
              piVar1[0x80] = iVar18;
              piVar1[0x99] = -0x3fa4c75b;
              piVar1[0xa9] = 0x100200;
              piVar1[0x9e] = -0x3fa4b8fb;
              piVar1[0x9c] = -0x3fa4cef3;
              piVar1[0x9f] = -0x3fa4c40f;
              piVar1[0x9d] = -0x3fa4ceef;
              piVar1[0x98] = -0x3fa4b64b;
              piVar1[0x94] = -0x3fa4b52b;
              piVar1[0x152] = -0x3fa4bd6f;
              piVar1[0x97] = -0x3fa4c9b7;
              piVar1[0x142] = 2;
              piVar1[0x3f] = (int)piVar1;
              piVar1[0x155] = -0x3fa4c1d7;
              piVar1[0x40] = 0;
              piVar1[0xa8] = 0;
              piVar1[0xaa] = 0x60000;
              spi_nand_readid(piVar1,0,piVar1 + 0x16e);
              iVar18 = nand_scan_ident(piVar1[2],1,&DAT_c0824480);
              if (iVar18 == 0) {
                if (piVar1[0x163] << 0x12 < 0) {
                  piVar1[0xaa] = 0;
                }
                iVar6 = piVar1[2];
                iVar18 = 0;
                if ((piVar1[0x163] & 1U) != 0) {
                  iVar18 = 0x10000103;
                }
                piVar1[0x172] = iVar18;
                iVar18 = *(int *)(param_1 + 0x3c);
                piVar1[0x176] = *(int *)(iVar6 + 0x14);
                piVar1[0x177] = *(int *)(iVar6 + 0x1c);
                piVar1[0x165] = *(int *)(iVar6 + 0x38);
                if (iVar18 == 0) {
                  iVar18 = *(int *)(param_1 + 0x18);
                }
                *(int *)(iVar6 + 0x38) = iVar18;
                if ((uint)piVar1[0x16b] < (uint)(piVar1[0x176] + piVar1[0x177])) {
                  printk(&DAT_c076fbfc,"sp_spinand_probe",0x70b);
                  uVar12 = 0xfffffff4;
                }
                else {
                  uVar12 = piVar1[0x163];
                  *(undefined2 *)(piVar1 + 0x179) = 0x203;
                  *(undefined1 *)((int)piVar1 + 0x5e7) = 0;
                  *(undefined1 *)((int)piVar1 + 0x5e2) = 2;
                  if ((int)(uVar12 << 0x1c) < 0) {
                    *(bool *)((int)piVar1 + 0x5e2) = -1 < (int)(uVar12 << 0x1b);
                  }
                  uVar4 = ((uVar12 & 0x1fff) >> 9) + 1;
                  piVar1[0x16f] = uVar4;
                  if ((int)(uVar12 << 0x1d) < 0) {
                    uVar10 = 0;
                  }
                  else {
                    uVar10 = 2;
                  }
                  *(undefined1 *)((int)piVar1 + 0x5e3) = uVar10;
                  if (uVar4 != 1) {
                    uVar12 = piVar1[0xb0];
                    iVar18 = piVar1[0xb1];
                    iVar6 = piVar1[2];
                    piVar1[0xaf] = uVar4;
                    *(int *)(iVar6 + 8) = (int)((ulonglong)uVar12 * (ulonglong)uVar4);
                    *(uint *)(iVar6 + 0xc) =
                         uVar4 * iVar18 + (int)((ulonglong)uVar12 * (ulonglong)uVar4 >> 0x20);
                  }
                  sp_spinand_config_dev(piVar1);
                  uVar12 = sp_bch_init(piVar1[2],piVar1 + 0x171);
                  if (uVar12 == 0) {
                    *(undefined2 *)(piVar1 + 0x178) = 0x102;
                    aiStack_60[0] = 5;
                    aiStack_60[1] = 0x120;
                    aiStack_60[2] = 6;
                    aiStack_60[3] = 0x10e;
                    aiStack_60[4] = 7;
                    aiStack_60[5] = 0xf0;
                    aiStack_60[6] = 8;
                    aiStack_60[7] = 0xd8;
                    aiStack_60[8] = 9;
                    aiStack_60[9] = 0xcd;
                    aiStack_60[10] = 10;
                    aiStack_60[0xb] = 0xb4;
                    aiStack_60[0xc] = 0xb;
                    aiStack_60[0xd] = 0xac;
                    iVar18 = 0;
                    while (piVar15[iVar18 * 2] != 9) {
                      iVar18 = iVar18 + 1;
                      if (iVar18 == 7) goto code_r0xc06146fc;
                    }
                    puVar20 = (uint *)piVar1[0x16c];
                    uVar12 = __udivsi3(1000000,aiStack_60[iVar18 * 2 + 1]);
                    puVar13 = puVar20;
                    do {
                      iVar6 = __udivsi3(1000000,piVar15[1]);
                      puVar7 = puVar13 + 4;
                      puVar14 = puVar13;
                      uVar4 = uVar12 & 0x7fffffff;
                      do {
                        uVar4 = iVar6 + uVar4;
                        puVar13 = puVar14 + 1;
                        *puVar14 = uVar4;
                        puVar14 = puVar13;
                      } while (puVar13 != puVar7);
                      piVar15 = piVar15 + 2;
                    } while (puVar20 + 0x1c != puVar13);
                    iVar6 = 0;
                    *(undefined1 *)((int)piVar1 + 0x5e1) = 4;
                    uVar4 = uVar12 * 2 + (uVar12 >> 1);
                    do {
                      uVar8 = 0;
                      uVar5 = 0xffffffff;
                      uVar11 = 0;
                      do {
                        uVar9 = puVar20[uVar8];
                        if (uVar4 < uVar9) {
                          uVar9 = uVar9 - uVar4;
                        }
                        else {
                          uVar9 = uVar4 - uVar9;
                        }
                        if (uVar9 < uVar5) {
                          uVar5 = uVar9;
                          uVar11 = uVar8;
                        }
                        uVar8 = uVar8 + 1;
                      } while (uVar8 != 0x1c);
                      *(byte *)(piVar1 + 0x178) = ((byte)uVar11 & 3) + 1;
                      DataSynchronizationBarrier(0xe);
                      _DAT_f080020c = aiStack_60[(uVar11 >> 2) * 2] << 0xc | 0xf0000000;
                      spi_nand_readid(piVar1,0,&iStack_6c);
                      if (piVar1[0x16e] != iStack_6c) break;
                      iVar6 = iVar6 + 1;
                      uVar4 = uVar4 + uVar12;
                    } while (iVar6 != 4);
                    *(char *)(piVar1 + 0x178) = (char)iVar6;
                    DataSynchronizationBarrier(0xe);
                    _DAT_f080020c = aiStack_60[iVar18 * 2] << 0xc | 0xf0000000;
                    *(undefined1 *)((int)piVar1 + 0x5e1) = 1;
                    iVar18 = nand_scan_tail(piVar1[2]);
                    if (iVar18 != 0) {
                      printk(&DAT_c076fc68);
                    }
                    __register_mtd_parser(&DAT_c0824160,0);
                    uVar12 = mtd_device_parse_register(piVar1[2],&pcStack_68,0,0,0);
                    if (uVar12 == 0) {
                      _DAT_c0849c48 = piVar1;
                      printk(&DAT_c076fcc4);
                      printk(&DAT_c076fcf4,piVar1[0x164],*piVar2,piVar2[1] - *piVar2);
                      printk(&DAT_c076fd20,piVar1[0x16c],piVar1[0x16d],piVar1[0x16b]);
                      printk(&DAT_c076fd50,piVar1[0x168]);
                      printk(&DAT_c076fd68,(char)piVar1[0x178]);
                      printk(&DAT_c076fd80,_DAT_c0849c50);
                      iVar19 = Register_Sppsu_fops(&DAT_c08061f8);
                      if (iVar19 == 0) {
                        *(undefined1 *)((int)piVar1 + 0x5e9) = 1;
                      }
                      else {
                        printk(&DAT_c076fda0);
                      }
                      uVar12 = sp_power_cfg(5,0);
                      if (uVar12 == 0) {
                        return 0;
                      }
                      printk(&DAT_c076fdcc);
                      return uVar12;
                    }
                    printk(&DAT_c076fc8c,"sp_spinand_probe",0x734);
                    goto LAB_c0614858;
                  }
                  printk(&DAT_c076fc40,"sp_spinand_probe",0x725);
                }
              }
              else {
                uVar12 = 0xfffffffa;
                printk(&DAT_c076fbc4,"sp_spinand_probe",0x6fb,piVar1[0x16e]);
              }
            }
          }
          else {
            printk(&DAT_c076fb6c,"sp_spinand_probe",0x6d7);
          }
        }
      }
    }
    else {
      printk(&DAT_c076fab4,"sp_spinand_probe",0x6b6);
    }
  }
LAB_c0614858:
  if (piVar1[1] != 0) {
    clk_disable();
    clk_unprepare(piVar1[1]);
  }
  if (piVar1[0x164] != 0) {
    iounmap();
  }
  iVar18 = piVar1[0x16c];
  if (iVar18 != 0) {
    iVar16 = piVar1[0x16b];
    iVar17 = piVar1[0x16d];
    iVar6 = dma_release_from_coherent(0,0x20 - LZCOUNT(iVar16 - 1U >> 0xc),iVar18);
    if (iVar6 == 0) {
      arm_dma_free(0,iVar16,iVar18,iVar17,0);
    }
  }
  if (0 < piVar1[0x168]) {
    free_irq(piVar1[0x168],piVar1);
  }
  devm_kfree(iVar19,piVar1);
  return uVar12;
code_r0xc06146fc:
  printk(&DAT_c076fdf4);
  uVar12 = 0xfffffffb;
  printk(&DAT_c076fe1c,"sp_spinand_probe",0x72b);
  goto LAB_c0614858;
}
