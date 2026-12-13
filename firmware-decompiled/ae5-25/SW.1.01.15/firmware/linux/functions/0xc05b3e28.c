// 功能：功能未能确认；可见对 arm_dma_map_page、mmiocpy 的调用。
// 名称：sp_spinand_write_page
// 地址：0xc05b3e28
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05b41e8) */
/* WARNING: Removing unreachable block (ram,0xc05b4208) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sp_spinand_write_page(int param_1,int param_2,void *param_3,int param_4,uint param_5)

{
  longlong lVar1;
  longlong lVar2;
  void *__dest;
  uint uVar3;
  int iVar4;
  size_t __n;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  size_t __n_00;
  uint uVar9;
  uint uVar10;
  void *__dest_00;
  uint *puVar11;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  void *pvStack_38;
  uint uStack_34;
  int iStack_2c;

  iVar7 = *(int *)(param_1 + 0xec);
  if (param_4 == 0) {
    iStack_2c = 0x800000;
    pvStack_38 = (void *)0x0;
  }
  else {
    pvStack_38 = *(void **)(param_2 + 0x4f0);
    iStack_2c = ((int)pvStack_38 + 0x40000000U >> 0xc) << 5;
  }
  uStack_34 = 0x350005;
  iStack_48 = 2;
  do {
    iVar8 = *(int *)(iVar7 + 8);
    __dest = *(void **)(iVar7 + 0x5b0);
    __n = *(size_t *)(iVar8 + 0x1c);
    __n_00 = *(size_t *)(iVar8 + 0x14);
    uVar9 = *(uint *)(iVar7 + 0x5b4);
    __dest_00 = (void *)((int)__dest + __n_00);
    uVar10 = __n_00 + uVar9;
    if (*(char *)(iVar7 + 0x5e4) == '\x03') {
      if (param_3 == __dest || param_3 == (void *)0x0) {
LAB_c05b3f74:
        if (pvStack_38 != __dest_00 && pvStack_38 != (void *)0x0) {
LAB_c05b3f7e:
          if (((uint)pvStack_38 & 3) == 0) {
            uVar10 = arm_dma_map_page(0,_DAT_c08424f8 + iStack_2c,(uint)pvStack_38 & 0xfff,__n,1,0);
          }
          else {
            mmiocpy(__dest_00,pvStack_38,__n);
          }
        }
      }
      else {
        if (((uint)param_3 & 3) == 0) {
          uVar9 = arm_dma_map_page(0,_DAT_c08424f8 + ((int)param_3 + 0x40000000U >> 0xc) * 0x20,
                                   (uint)param_3 & 0xfff,__n_00,1,0);
          goto LAB_c05b3f74;
        }
        mmiocpy(__dest,param_3,__n_00);
        if (pvStack_38 != __dest_00 && pvStack_38 != (void *)0x0) goto LAB_c05b3f7e;
      }
      puVar11 = *(uint **)(iVar7 + 0x590);
      uVar3 = *(uint *)(iVar7 + 0x5c8);
      uVar6 = *(uint *)(iVar7 + 0x5d8);
      if (*(char *)(iVar7 + 0x5e3) == '\0') {
        uVar5 = 0x150095;
        uStack_44 = 0x203;
LAB_c05b3fd4:
        do {
          DataSynchronizationBarrier(0xf);
        } while ((int)(puVar11[5] << 0xe) < 0);
        DataSynchronizationBarrier(0xe);
        *puVar11 = (*(byte *)(iVar7 + 0x5e1) & 7) << 0x10 | 0x1001086;
        DataSynchronizationBarrier(0xe);
        puVar11[1] = (*(byte *)(iVar7 + 0x5e0) & 7) << 1 | 0x2a0000;
        DataSynchronizationBarrier(0xe);
        puVar11[6] = *(ushort *)(iVar7 + 0x5d8) | 0x880000;
        DataSynchronizationBarrier(0xe);
        puVar11[7] = uVar5;
        DataSynchronizationBarrier(0xe);
        puVar11[2] = param_5;
        uVar5 = 0;
        if (((uVar3 & 1) != 0) && (uVar5 = 0, (param_5 & uVar3 >> 2 & 0xfff) != 0)) {
          uVar5 = uVar3 >> 0x10;
          uVar6 = uVar6 + uVar5;
        }
        DataSynchronizationBarrier(0xe);
        puVar11[0xf] = uVar5;
        DataSynchronizationBarrier(0xe);
        puVar11[0x14] = uVar6;
        DataSynchronizationBarrier(0xe);
        puVar11[0x13] = (*(uint *)(iVar7 + 0x5dc) & 0x7ff) << 4 | (uVar6 >> 10) - 1 & 7;
        DataSynchronizationBarrier(0xe);
        puVar11[0xd] = uVar9;
        DataSynchronizationBarrier(0xe);
        puVar11[0xe] = uVar10;
        uVar3 = 0;
        if ((*(uint *)(iVar7 + 0x5c4) & 0x1f) != 0) {
          uVar3 = 0x20;
        }
        uVar6 = (*(uint *)(iVar7 + 0x5c4) & 0xff) << 8;
        if (*(int *)(iVar7 + 0x514) == 0x400) {
          uVar6 = uVar6 | 0x40;
        }
        DataSynchronizationBarrier(0xe);
        puVar11[0x10] =
             *(int *)(iVar7 + 0x510) - 1U & 0xf | uVar6 | (*(byte *)(iVar7 + 0x5e7) & 1) << 7 |
             uVar3 | 0x10;
        DataSynchronizationBarrier(0xe);
        puVar11[5] = uStack_44;
        sp_autobch_config(*(undefined4 *)(iVar7 + 8),uVar9,uVar10,1,*(undefined1 *)(iVar7 + 0x5e7));
        iVar8 = spi_nand_trigger_and_wait_dma(iVar7);
        DataSynchronizationBarrier(0xe);
        puVar11[0x10] = 0;
        if (iVar8 == 0) {
          uVar3 = spi_nand_getfeatures(iVar7,0xc0);
          if ((int)(uVar3 << 0x1f) < 0) {
            spi_nand_wait_dev_idle(iVar7);
            sp_autobch_result(*(undefined4 *)(iVar7 + 8));
            uVar3 = *(uint *)(iVar7 + 0x5b4);
          }
          else {
            if ((uVar3 & 8) == 0) {
              iVar8 = sp_autobch_result(*(undefined4 *)(iVar7 + 8));
              goto LAB_c05b410e;
            }
            sp_autobch_result(*(undefined4 *)(iVar7 + 8));
            uVar3 = *(uint *)(iVar7 + 0x5b4);
          }
          if (uVar9 == uVar3) goto LAB_c05b41f6;
          iVar8 = -1;
LAB_c05b4124:
          arm_dma_unmap_page(0,uVar9,__n_00,1,0);
          uVar3 = *(uint *)(iVar7 + 0x5b4);
        }
        else {
          sp_autobch_result(*(undefined4 *)(iVar7 + 8));
LAB_c05b410e:
          uVar3 = *(uint *)(iVar7 + 0x5b4);
          if (uVar9 != uVar3) goto LAB_c05b4124;
        }
        if (__n_00 + uVar3 == uVar10) goto LAB_c05b3ede;
      }
      else {
        if (*(char *)(iVar7 + 0x5e3) == '\x02') {
          uStack_44 = 0x3203;
          uVar5 = uStack_34;
          goto LAB_c05b3fd4;
        }
        uVar3 = *(uint *)(iVar7 + 0x5b4);
        if (uVar9 != uVar3) {
          iVar8 = -1;
          goto LAB_c05b4124;
        }
LAB_c05b41f6:
        if (__n_00 + uVar3 == uVar10) goto LAB_c05b4178;
        iVar8 = -1;
      }
      arm_dma_unmap_page(0,uVar10,__n,1,0);
LAB_c05b3ede:
      if (iVar8 == 0) {
        return 0;
      }
    }
    else {
      if (param_3 != (void *)0x0 && param_3 != __dest) {
        mmiocpy(__dest,param_3,__n_00);
      }
      if (pvStack_38 != (void *)0x0 && pvStack_38 != __dest_00) {
        mmiocpy(__dest_00,pvStack_38,__n);
      }
      iVar8 = sp_bch_encode(iVar8,uVar9,uVar10);
      if (iVar8 == 0) {
        if (*(char *)(iVar7 + 0x5e5) == '\x02') {
          iVar8 = spi_nand_write_by_dma
                            (iVar7,*(undefined1 *)(iVar7 + 0x5e3),param_5,0,uVar9,__n_00 + __n);
          goto LAB_c05b3ede;
        }
LAB_c05b4178:
        iVar8 = -1;
      }
    }
    if (*(char *)(iVar7 + 0x5e8) == '\0') goto LAB_c05b3efe;
    if (iStack_48 == 1) {
      spi_nand_timing_adjust(iVar7);
      goto LAB_c05b3efe;
    }
    lVar1 = (ulonglong)*(uint *)(iVar7 + 0x2c0) * (ulonglong)*(uint *)(iVar7 + 0x5c0);
    iStack_4c = (int)((ulonglong)lVar1 >> 0x20);
    uStack_50 = (undefined4)lVar1;
    iStack_48 = 1;
    lVar1 = (ulonglong)*(uint *)(iVar7 + 0x5d8) * (ulonglong)param_5 +
            CONCAT44(*(uint *)(iVar7 + 0x5d8) * ((int)param_5 >> 0x1f),uStack_50);
    printk(&DAT_c076f950,iStack_4c,(int)lVar1,
           *(uint *)(iVar7 + 0x5c0) * *(int *)(iVar7 + 0x2c4) + iStack_4c +
           (int)((ulonglong)lVar1 >> 0x20));
    iVar4 = spi_nand_timing_adjust(iVar7);
    if (iVar4 != 0) {
LAB_c05b3efe:
      lVar1 = (ulonglong)*(uint *)(iVar7 + 0x2c0) * (ulonglong)*(uint *)(iVar7 + 0x5c0);
      uVar9 = (uint)lVar1;
      lVar2 = (ulonglong)*(uint *)(iVar7 + 0x5d8) * (ulonglong)param_5;
      uVar10 = (uint)lVar2;
      printk(&DAT_c076f96c,*(int *)(iVar7 + 0x2c4),uVar9 + uVar10,
             *(uint *)(iVar7 + 0x5c0) * *(int *)(iVar7 + 0x2c4) + (int)((ulonglong)lVar1 >> 0x20) +
             *(uint *)(iVar7 + 0x5d8) * ((int)param_5 >> 0x1f) + (int)((ulonglong)lVar2 >> 0x20) +
             (uint)CARRY4(uVar9,uVar10));
      return iVar8;
    }
  } while( true );
}
