// 功能：功能未能确认；可见对 arm_dma_map_page、DataSynchronizationBarrier 的调用。
// 名称：sp_spinand_read_page
// 地址：0xc05b4290
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sp_spinand_read_page(int param_1,int param_2,void *param_3,int param_4,uint param_5)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar5;
  undefined4 uVar6;
  size_t __n;
  int iVar7;
  size_t __n_00;
  uint uVar8;
  uint uVar9;
  void *__src;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  void *pvStack_70;
  uint uStack_60;
  void *pvStack_38;
  int iStack_30;

  iVar7 = *(int *)(param_1 + 0xec);
  if (param_4 == 0) {
    iStack_30 = 0x800000;
    pvStack_38 = (void *)0x0;
  }
  else {
    pvStack_38 = *(void **)(param_2 + 0x4f0);
    iStack_30 = ((int)pvStack_38 + 0x40000000U >> 0xc) << 5;
  }
  iVar11 = 2;
  uStack_60 = 2;
  iVar4 = *(int *)(param_1 + 0xd8);
  uVar6 = *(undefined4 *)(param_1 + 0xdc);
  do {
    iVar13 = *(int *)(iVar7 + 8);
    __src = *(void **)(iVar7 + 0x5b0);
    __n_00 = *(size_t *)(iVar13 + 0x14);
    uVar9 = *(uint *)(iVar7 + 0x5b4);
    pvStack_70 = (void *)((int)__src + __n_00);
    __n = *(size_t *)(iVar13 + 0x1c);
    uVar12 = __n_00 + uVar9;
    if (*(char *)(iVar7 + 0x5e4) == '\x03') {
      if ((param_3 != (void *)0x0 && param_3 != __src) && (((uint)param_3 & 3) == 0)) {
        uVar9 = arm_dma_map_page(0,_DAT_c08424f8 + ((int)param_3 + 0x40000000U >> 0xc) * 0x20,
                                 (uint)param_3 & 0xfff,__n_00,2,0);
        __src = param_3;
      }
      if ((pvStack_38 != (void *)0x0 && pvStack_38 != pvStack_70) && (((uint)pvStack_38 & 3) == 0))
      {
        pvStack_70 = pvStack_38;
        uVar12 = arm_dma_map_page(0,_DAT_c08424f8 + iStack_30,(uint)pvStack_38 & 0xfff,__n,2,0);
      }
      uVar8 = (uint)*(byte *)(iVar7 + 0x5e2);
      puVar14 = *(uint **)(iVar7 + 0x590);
      uVar15 = *(uint *)(iVar7 + 0x5c8);
      uVar10 = *(uint *)(iVar7 + 0x5d8);
      if (uVar8 < 5) {
        uVar5 = *(uint *)(&DAT_c06f0304 + uVar8 * 4);
        uVar8 = *(uint *)(&DAT_c06f0318 + uVar8 * 4);
        if ((int)(uVar5 | uVar8) < 0) goto LAB_c05b4490;
        do {
          DataSynchronizationBarrier(0xf);
        } while ((int)(puVar14[5] << 0xe) < 0);
        DataSynchronizationBarrier(0xe);
        *puVar14 = (*(byte *)(iVar7 + 0x5e1) & 7) << 0x10 | 0x1000082;
        DataSynchronizationBarrier(0xe);
        puVar14[1] = (*(byte *)(iVar7 + 0x5e0) & 7) << 1 | 0x2a0000;
        DataSynchronizationBarrier(0xe);
        puVar14[6] = *(ushort *)(iVar7 + 0x5d8) | 0x880000;
        DataSynchronizationBarrier(0xe);
        puVar14[7] = uVar8 | 0x8000000;
        DataSynchronizationBarrier(0xe);
        puVar14[2] = param_5;
        uVar8 = 0;
        if (((uVar15 & 1) != 0) && (uVar8 = 0, (param_5 & uVar15 >> 2 & 0xfff) != 0)) {
          uVar8 = uVar15 >> 0x10;
          uVar10 = uVar10 + uVar8;
        }
        DataSynchronizationBarrier(0xe);
        puVar14[0xf] = uVar8;
        DataSynchronizationBarrier(0xe);
        puVar14[0x14] = uVar10;
        DataSynchronizationBarrier(0xe);
        puVar14[0x13] = (uVar10 >> 10) - 1 & 7 | (*(uint *)(iVar7 + 0x5dc) & 0x7ff) << 4;
        DataSynchronizationBarrier(0xe);
        puVar14[0xd] = uVar9;
        DataSynchronizationBarrier(0xe);
        puVar14[0xe] = uVar12;
        uVar8 = 0;
        if ((*(uint *)(iVar7 + 0x5c4) & 0x1f) != 0) {
          uVar8 = 0x20;
        }
        uVar10 = (*(uint *)(iVar7 + 0x5c4) & 0xff) << 8;
        if (*(int *)(iVar7 + 0x514) == 0x400) {
          uVar10 = uVar10 | 0x40;
        }
        DataSynchronizationBarrier(0xe);
        puVar14[0x10] =
             *(int *)(iVar7 + 0x510) - 1U & 0xf | uVar10 | (*(byte *)(iVar7 + 0x5e7) & 1) << 7 |
             uVar8 | 0x10;
        DataSynchronizationBarrier(0xe);
        puVar14[5] = uVar5 << 0x18 | 0x100000;
        sp_autobch_config(*(undefined4 *)(iVar7 + 8),uVar9,uVar12,0,*(undefined1 *)(iVar7 + 0x5e7));
        iVar3 = spi_nand_trigger_and_wait_dma(iVar7);
        iVar13 = sp_autobch_result(*(undefined4 *)(iVar7 + 8));
        if (iVar3 == 0) {
          iVar3 = iVar13;
        }
        DataSynchronizationBarrier(0xe);
        puVar14[0x10] = 0;
      }
      else {
LAB_c05b4490:
        iVar3 = -1;
      }
      uVar8 = *(uint *)(iVar7 + 0x5b4);
      if (uVar9 != uVar8) {
        arm_dma_unmap_page(0,uVar9,__n_00,2,0);
        uVar8 = *(uint *)(iVar7 + 0x5b4);
      }
      if (uVar12 != uVar8 + __n_00) {
        arm_dma_unmap_page(0,uVar12,__n,2,0);
      }
LAB_c05b44d0:
      if (iVar3 != 0) goto LAB_c05b434e;
      if (param_3 != (void *)0x0 && param_3 != __src) {
        mmiocpy(param_3,__src,__n_00);
      }
      if (pvStack_38 != (void *)0x0 && pvStack_38 != pvStack_70) {
        mmiocpy(pvStack_38,pvStack_70,__n);
      }
      if (_DAT_c0849c50 != 0) {
        _DAT_c0849c4c = _DAT_c0849c4c + 1;
        __aeabi_idivmod();
        if (extraout_r1_00 != 0) goto LAB_c05b4508;
        goto LAB_c05b46b8;
      }
LAB_c05b4508:
      uVar9 = *(int *)(param_1 + 0xd8) - iVar4;
      if (uVar9 <= uStack_60) {
        return 0;
      }
    }
    else {
      if (*(char *)(iVar7 + 0x5e5) == '\x02') {
        iVar3 = spi_nand_read_by_dma
                          (iVar7,*(undefined1 *)(iVar7 + 0x5e2),param_5,0,uVar9,__n + __n_00);
        if (iVar3 == 0) {
          iVar3 = sp_bch_decode(iVar13,uVar9,uVar12);
          goto LAB_c05b44d0;
        }
      }
      else {
        iVar3 = -1;
      }
LAB_c05b434e:
      if (_DAT_c0849c50 != 0) {
        _DAT_c0849c4c = _DAT_c0849c4c + 1;
        __aeabi_idivmod();
        if (extraout_r1 == 0) {
LAB_c05b46b8:
          iVar3 = -1;
          _DAT_c0849c4c = 0;
          goto LAB_c05b46c2;
        }
      }
      if (uStack_60 == 2) {
        uVar9 = uStack_60;
      }
      else {
        iVar11 = iVar11 + 1;
        uVar9 = 2;
      }
    }
    if (*(char *)(iVar7 + 0x5e8) == '\0') {
LAB_c05b43f4:
      if (iVar3 < 0) {
LAB_c05b46c2:
        uVar9 = *(uint *)(iVar7 + 0x5c0);
        lVar1 = (ulonglong)*(uint *)(iVar7 + 0x2c0) * (ulonglong)uVar9;
        uVar12 = (uint)lVar1;
        lVar2 = (ulonglong)*(uint *)(iVar7 + 0x5d8) * (ulonglong)param_5;
        uVar8 = (uint)lVar2;
        printk(&DAT_c076f9ac,uVar9,uVar12 + uVar8,
               uVar9 * *(int *)(iVar7 + 0x2c4) + (int)((ulonglong)lVar1 >> 0x20) +
               *(uint *)(iVar7 + 0x5d8) * ((int)param_5 >> 0x1f) + (int)((ulonglong)lVar2 >> 0x20) +
               (uint)CARRY4(uVar12,uVar8));
      }
      return iVar3;
    }
    if (iVar11 == 2) {
      uVar12 = *(uint *)(iVar7 + 0x5d8);
      lVar1 = (ulonglong)*(uint *)(iVar7 + 0x2c0) * (ulonglong)*(uint *)(iVar7 + 0x5c0);
      uVar8 = (uint)lVar1;
      uVar10 = (uint)((ulonglong)uVar12 * (ulonglong)param_5);
      printk(&DAT_c076f990,uVar12,uVar8 + uVar10,
             *(uint *)(iVar7 + 0x5c0) * *(int *)(iVar7 + 0x2c4) + (int)((ulonglong)lVar1 >> 0x20) +
             uVar12 * ((int)param_5 >> 0x1f) + (int)((ulonglong)uVar12 * (ulonglong)param_5 >> 0x20)
             + (uint)CARRY4(uVar8,uVar10));
      iVar11 = spi_nand_timing_adjust(iVar7);
      if (iVar11 != 0) goto LAB_c05b43f4;
      iVar11 = 1;
    }
    else {
      iVar13 = spi_nand_timing_adjust(iVar7);
      if ((iVar13 != 0) || (iVar11 = iVar11 + -1, iVar11 == 0)) goto LAB_c05b43f4;
    }
    *(int *)(param_1 + 0xd8) = iVar4;
    *(undefined4 *)(param_1 + 0xdc) = uVar6;
    uStack_60 = uVar9;
  } while( true );
}
