// 功能：功能未能确认；可见对 DataSynchronizationBarrier、printk 的调用。
// 名称：sp_ep11_bulkout.constprop.0
// 地址：0xc05d4dc8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d529e) */
/* WARNING: Removing unreachable block (ram,0xc05d5232) */
/* WARNING: Removing unreachable block (ram,0xc05d5288) */
/* WARNING: Removing unreachable block (ram,0xc05d5130) */
/* WARNING: Removing unreachable block (ram,0xc05d52ae) */
/* WARNING: Removing unreachable block (ram,0xc05d51c0) */
/* WARNING: Removing unreachable block (ram,0xc05d51e4) */
/* WARNING: Removing unreachable block (ram,0xc05d5276) */
/* WARNING: Removing unreachable block (ram,0xc05d5208) */
/* WARNING: Removing unreachable block (ram,0xc05d520c) */
/* WARNING: Removing unreachable block (ram,0xc05d50ee) */
/* WARNING: Removing unreachable block (ram,0xc05d508c) */
/* WARNING: Removing unreachable block (ram,0xc05d5176) */
/* WARNING: Removing unreachable block (ram,0xc05d52b6) */
/* WARNING: Removing unreachable block (ram,0xc05d5268) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_ep11_bulkout_constprop_0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined1 auStack_2c [8];

  iVar2 = _DAT_c084a708;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) & 0xfffff7ff;
  iVar1 = _DAT_c084a708;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(iVar2 + 0x30c) & 0xfffffdff;
  DataSynchronizationBarrier(0xf);
  if (*(int *)(iVar1 + 0x3c4) << 0x1e < 0) goto LAB_c05d50e6;
LAB_c05d4e30:
  iVar2 = _DAT_c084a708;
  DataSynchronizationBarrier(0xf);
  if ((*(uint *)(_DAT_c084a708 + 0x3c4) & 0x22) != 0x20) {
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) | 0x800;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(iVar2 + 0x30c) | 0x200;
    return 0;
  }
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x3c0) = *(uint *)(_DAT_c084a708 + 0x3c0) | 2;
  do {
    iVar1 = _DAT_c084a708;
    DataSynchronizationBarrier(0xf);
    if ((*(uint *)(iVar2 + 0x3c0) & 4) == 0) {
      DataSynchronizationBarrier(0xf);
      uVar8 = *(uint *)(_DAT_c084a708 + 0x3cc) & 0x3ff;
      if (uVar8 == 0) goto LAB_c05d5068;
LAB_c05d4e9c:
      uVar13 = uVar8;
      if (0x3f < uVar8) {
        uVar13 = 0x40;
      }
      puVar10 = (undefined4 *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 8));
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(_DAT_c084a708 + 0x3d4) = 0xf;
      puVar4 = puVar10;
      puVar3 = puVar10;
      uVar6 = uVar13;
      if (3 < uVar13) {
LAB_c05d4ef6:
        do {
          if ((int)uVar6 < 0x14) {
            iVar2 = (int)uVar6 >> 2;
            if (iVar2 == 3) {
              uVar9 = *(undefined4 *)(iVar1 + 0x3d0);
              iVar2 = -0xc;
              uVar12 = *(undefined4 *)(iVar1 + 0x3d0);
              *puVar4 = *(undefined4 *)(iVar1 + 0x3d0);
              puVar4[1] = uVar9;
              puVar3 = puVar4 + 3;
              puVar4[2] = uVar12;
            }
            else {
              if (iVar2 == 4) goto LAB_c05d4ed6;
              if (iVar2 != 2) {
                uVar6 = uVar6 + iVar2 * -4;
                puVar3 = puVar4 + 1;
                *puVar4 = *(undefined4 *)(iVar1 + 0x3d0);
                puVar4 = puVar3;
                if ((int)uVar6 < 4) break;
                goto LAB_c05d4ef6;
              }
              uVar12 = *(undefined4 *)(iVar1 + 0x3d0);
              iVar2 = -8;
              puVar3 = puVar4 + 2;
              *puVar4 = *(undefined4 *)(iVar1 + 0x3d0);
              puVar4[1] = uVar12;
            }
          }
          else {
LAB_c05d4ed6:
            iVar2 = -0x10;
            uVar9 = *(undefined4 *)(iVar1 + 0x3d0);
            uVar12 = *(undefined4 *)(iVar1 + 0x3d0);
            uVar11 = *(undefined4 *)(iVar1 + 0x3d0);
            *puVar4 = *(undefined4 *)(iVar1 + 0x3d0);
            puVar4[1] = uVar9;
            puVar4[2] = uVar12;
            puVar4[3] = uVar11;
            puVar3 = puVar4 + 4;
          }
          uVar6 = uVar6 + iVar2;
          puVar4 = puVar3;
        } while (3 < (int)uVar6);
      }
      iVar2 = _DAT_c084a708;
      if (0 < (int)uVar6) {
        DataSynchronizationBarrier(0xe);
        *(int *)(_DAT_c084a708 + 0x3d4) = (1 << (uVar6 & 0xff)) + -1;
        auStack_2c._0_4_ = *(undefined4 *)(iVar2 + 0x3d0);
        if (uVar6 == 2) {
          puVar4 = (undefined4 *)auStack_2c;
LAB_c05d5104:
          puVar7 = (undefined4 *)((int)puVar4 + 1);
          puVar5 = (undefined4 *)((int)puVar3 + 1);
          *(undefined1 *)puVar3 = *(undefined1 *)puVar4;
        }
        else {
          if (uVar6 == 3) {
            *(char *)puVar3 = (char)auStack_2c._0_4_;
            puVar4 = (undefined4 *)((int)auStack_2c + 1);
            puVar3 = (undefined4 *)((int)puVar3 + 1);
            goto LAB_c05d5104;
          }
          puVar7 = (undefined4 *)auStack_2c;
          puVar5 = puVar3;
        }
        *(undefined1 *)puVar5 = *(undefined1 *)puVar7;
        iVar1 = iVar2;
      }
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x240) = *(uint *)(iVar1 + 0x240) | 8;
      iVar2 = *(int *)(param_1 + 0x38);
      if (iVar2 == 0) {
        if (_DAT_c084a770 == 0) {
          _DAT_c084a774 = (uint)*(ushort *)(puVar10 + 2);
        }
        else {
          _DAT_c084a774 =
               *(byte *)((int)puVar10 + 7) + 8 + (uint)*(byte *)(puVar10 + 1) * 0x1000000 +
               (uint)*(byte *)((int)puVar10 + 5) * 0x10000 +
               (uint)*(byte *)((int)puVar10 + 6) * 0x100;
        }
        iVar2 = 0;
      }
      uVar6 = iVar2 + uVar13;
      *(uint *)(param_1 + 0x38) = uVar6;
      if (uVar8 < 0x40) {
        if (0x40 < uVar8) {
          *(undefined4 *)(param_1 + 0x34) = 0xffffffb5;
          printk(&DAT_c077675c,"sp_udc_ep11_bulkout_pio",0x678,uVar13 - uVar8);
        }
LAB_c05d4fda:
        sp_udc_done(&DAT_c0829f3c,param_1,0);
        iVar2 = _DAT_c084a708;
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) | 0x800;
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(iVar2 + 0x30c) | 0x200;
        return 1;
      }
      if ((uVar13 < 0x40 || *(uint *)(param_1 + 0xc) <= uVar6) || (uVar6 == _DAT_c084a774))
      goto LAB_c05d4fda;
    }
    else {
      DataSynchronizationBarrier(0xf);
      uVar8 = *(uint *)(_DAT_c084a708 + 0x3c8) & 0x3ff;
      if (uVar8 != 0) goto LAB_c05d4e9c;
LAB_c05d5068:
      DataSynchronizationBarrier(0xf);
      if ((*(uint *)(_DAT_c084a708 + 0x3c4) & 6) == 6) {
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        *(uint *)(_DAT_c084a708 + 0x240) = *(uint *)(_DAT_c084a708 + 0x240) | 8;
      }
      if (*(int *)(param_1 + 0x38) != 0) goto LAB_c05d4fda;
    }
    iVar2 = _DAT_c084a708;
    DataSynchronizationBarrier(0xf);
    if ((*(uint *)(_DAT_c084a708 + 0x3c4) & 0x22) == 0) {
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) | 0x800;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(iVar2 + 0x30c) | 0x200;
      return 0;
    }
    DataSynchronizationBarrier(0xf);
    if (-1 < *(int *)(_DAT_c084a708 + 0x3c4) << 0x1e) goto LAB_c05d4e30;
LAB_c05d50e6:
    iVar2 = _DAT_c084a708;
  } while( true );
}
