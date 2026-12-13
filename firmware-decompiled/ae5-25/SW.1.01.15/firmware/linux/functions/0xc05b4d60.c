// 功能：功能未能确认；可见对 CARRY4、kmem_cache_alloc 的调用。
// 名称：sp_bch_ioctl
// 地址：0xc05b4d60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05b50fc) */
/* WARNING: Removing unreachable block (ram,0xc05b5162) */
/* WARNING: Removing unreachable block (ram,0xc05b518e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_bch_ioctl(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined4 *puVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  puVar8 = _DAT_c0849c60;
  uVar5 = (param_2 & 0x3fffffff) >> 0x10;
  if ((int)(param_2 << 1) < 0) {
    uVar6 = *(uint *)(((uint)&uStack_30 & 0xffffe000) + 8);
    if (!CARRY4(param_3,uVar5) && param_3 + uVar5 <= uVar6) {
      uVar6 = 0;
    }
    if (uVar6 != 0) {
      return 0xfffffff2;
    }
  }
  if ((int)param_2 < 0) {
    uVar6 = *(uint *)(((uint)&uStack_30 & 0xffffe000) + 8);
    if (!CARRY4(param_3,uVar5) && param_3 + uVar5 <= uVar6) {
      uVar6 = 0;
    }
    if (uVar6 != 0) {
      return 0xfffffff2;
    }
  }
  iVar1 = kmem_cache_alloc(_DAT_c08424c0,0x24000c0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  uVar5 = iVar1 + 0x1f;
  uVar6 = uVar5 & 0xffffffe0;
  if (param_2 == 0xc4805300) {
    uVar7 = *(uint *)(((uint)&uStack_30 & 0xffffe000) + 8);
    if (param_3 < 0xfffffb80 && param_3 + 0x480 <= uVar7) {
      uVar7 = 0;
    }
    if (uVar7 == 0) {
      iVar2 = arm_copy_from_user(uVar6,param_3,0x480);
      if (iVar2 == 0) {
        mutex_lock(0xc0849c78);
        puVar11 = &DAT_c0805024;
        if ((_DAT_c0849c54 != 0) &&
           (puVar11 = *(undefined4 **)(_DAT_c0849c54 + 0xf0), puVar11 == (undefined4 *)0x0)) {
          puVar11 = &DAT_c0805024;
        }
        uStack_2c = 0;
        uStack_30 = 1;
        uVar3 = (*(code *)puVar11[4])
                          (_DAT_c0849c54,_DAT_c08424f8 + (uVar6 + 0x40000000 >> 0xc) * 0x20,
                           uVar5 & 0xfe0,0x400);
        if (_DAT_c0849c54 == 0) {
          puVar11 = &DAT_c0805024;
        }
        else {
          puVar11 = *(undefined4 **)(_DAT_c0849c54 + 0xf0);
          if (puVar11 == (undefined4 *)0x0) {
            puVar11 = &DAT_c0805024;
          }
        }
        uStack_2c = 0;
        uStack_30 = 0;
        uVar4 = (*(code *)puVar11[4])
                          (_DAT_c0849c54,_DAT_c08424f8 + (uVar6 + 0x40000400 >> 0xc) * 0x20,
                           uVar6 + 0x400 & 0xfff,0x80);
        DataSynchronizationBarrier(0xe);
        puVar8[1] = uVar3;
        DataSynchronizationBarrier(0xe);
        puVar8[2] = uVar4;
        DataSynchronizationBarrier(0xe);
        puVar8[5] = 0xfffffffc;
        _DAT_c0849c68 = 1;
        DataSynchronizationBarrier(0xe);
        *puVar8 = 0x50000001;
        if ((_DAT_c0849c68 == 0) || (iVar2 = sp_bch_wait_part_0_constprop_0(), iVar2 == 0)) {
          uVar9 = 0;
        }
        else {
          printk(&DAT_c076fe68);
          uVar9 = 0xfffffff2;
        }
        if (_DAT_c0849c54 == 0) {
          pcVar10 = arm_dma_unmap_page + 1;
LAB_c05b5092:
          uStack_30 = 0;
          (*pcVar10)(_DAT_c0849c54,uVar3,0x400,1);
          if ((_DAT_c0849c54 == 0) ||
             (puVar8 = *(undefined4 **)(_DAT_c0849c54 + 0xf0), puVar8 == (undefined4 *)0x0)) {
            puVar8 = &DAT_c0805024;
          }
        }
        else {
          puVar8 = *(undefined4 **)(_DAT_c0849c54 + 0xf0);
          if (puVar8 == (undefined4 *)0x0) {
            pcVar10 = arm_dma_unmap_page + 1;
            goto LAB_c05b5092;
          }
          pcVar10 = (code *)puVar8[5];
          if (pcVar10 != (code *)0x0) goto LAB_c05b5092;
        }
        if ((code *)puVar8[5] != (code *)0x0) {
          uStack_30 = 0;
          (*(code *)puVar8[5])(_DAT_c0849c54,uVar4,0x80);
        }
        goto LAB_c05b4f4a;
      }
LAB_c05b5190:
      uVar6 = uVar6 + (0x480 - iVar2);
    }
    else {
LAB_c05b50d2:
      iVar2 = 0x480;
    }
    __memzero(uVar6,iVar2);
  }
  else {
    if (param_2 != 0xc4805301) {
      uVar9 = 0xffffffe7;
      goto LAB_c05b4f72;
    }
    uVar7 = *(uint *)(((uint)&uStack_30 & 0xffffe000) + 8);
    if (param_3 < 0xfffffb80 && param_3 + 0x480 <= uVar7) {
      uVar7 = 0;
    }
    if (uVar7 != 0) goto LAB_c05b50d2;
    iVar2 = arm_copy_from_user(uVar6,param_3,0x480);
    if (iVar2 != 0) goto LAB_c05b5190;
    mutex_lock(0xc0849c78);
    puVar11 = &DAT_c0805024;
    if ((_DAT_c0849c54 != 0) &&
       (puVar11 = *(undefined4 **)(_DAT_c0849c54 + 0xf0), puVar11 == (undefined4 *)0x0)) {
      puVar11 = &DAT_c0805024;
    }
    uStack_2c = 0;
    uStack_30 = 0;
    uVar3 = (*(code *)puVar11[4])
                      (_DAT_c0849c54,_DAT_c08424f8 + (uVar6 + 0x40000000 >> 0xc) * 0x20,
                       uVar5 & 0xfe0,0x400);
    if (_DAT_c0849c54 == 0) {
      puVar11 = &DAT_c0805024;
    }
    else {
      puVar11 = *(undefined4 **)(_DAT_c0849c54 + 0xf0);
      if (puVar11 == (undefined4 *)0x0) {
        puVar11 = &DAT_c0805024;
      }
    }
    uStack_2c = 0;
    uStack_30 = 1;
    uVar4 = (*(code *)puVar11[4])
                      (_DAT_c0849c54,_DAT_c08424f8 + (uVar6 + 0x40000400 >> 0xc) * 0x20,
                       uVar6 + 0x400 & 0xfff,0x80);
    DataSynchronizationBarrier(0xe);
    puVar8[1] = uVar3;
    DataSynchronizationBarrier(0xe);
    puVar8[2] = uVar4;
    DataSynchronizationBarrier(0xe);
    puVar8[5] = 0xfffffffc;
    _DAT_c0849c68 = 1;
    DataSynchronizationBarrier(0xe);
    *puVar8 = 0x50000011;
    if ((_DAT_c0849c68 == 0) || (iVar2 = sp_bch_wait_part_0_constprop_0(), iVar2 == 0)) {
      uVar9 = 0;
    }
    else {
      printk(&DAT_c076fe88);
      uVar9 = 0xfffffff2;
    }
    if (_DAT_c0849c54 == 0) {
      pcVar10 = arm_dma_unmap_page + 1;
LAB_c05b4f1c:
      uStack_30 = 0;
      (*pcVar10)(_DAT_c0849c54,uVar3,0x400);
      if ((_DAT_c0849c54 == 0) ||
         (puVar8 = *(undefined4 **)(_DAT_c0849c54 + 0xf0), puVar8 == (undefined4 *)0x0)) {
        puVar8 = &DAT_c0805024;
      }
    }
    else {
      puVar8 = *(undefined4 **)(_DAT_c0849c54 + 0xf0);
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = &DAT_c0805024;
      }
      pcVar10 = (code *)puVar8[5];
      if (pcVar10 != (code *)0x0) goto LAB_c05b4f1c;
    }
    if ((code *)puVar8[5] != (code *)0x0) {
      uStack_30 = 0;
      (*(code *)puVar8[5])(_DAT_c0849c54,uVar4,0x80,1);
    }
LAB_c05b4f4a:
    mutex_unlock(0xc0849c78);
    uVar5 = *(uint *)(((uint)&uStack_30 & 0xffffe000) + 8);
    if (param_3 < 0xfffffb80 && param_3 + 0x480 <= uVar5) {
      uVar5 = 0;
    }
    if ((uVar5 == 0) && (iVar2 = arm_copy_to_user(param_3,uVar6,0x480), iVar2 == 0))
    goto LAB_c05b4f72;
  }
  uVar9 = 0xfffffff2;
LAB_c05b4f72:
  kfree(iVar1);
  return uVar9;
}
