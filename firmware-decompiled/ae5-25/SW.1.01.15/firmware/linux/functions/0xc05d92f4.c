// 功能：功能未能确认；可见对 printk、disableIRQinterrupts 的调用。
// 名称：sp_udc_queue
// 地址：0xc05d92f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d9b1e) */
/* WARNING: Removing unreachable block (ram,0xc05d98ae) */
/* WARNING: Removing unreachable block (ram,0xc05d98ce) */
/* WARNING: Removing unreachable block (ram,0xc05d98d0) */
/* WARNING: Removing unreachable block (ram,0xc05d98d2) */
/* WARNING: Removing unreachable block (ram,0xc05d9a48) */
/* WARNING: Removing unreachable block (ram,0xc05d960a) */
/* WARNING: Removing unreachable block (ram,0xc05d9af8) */
/* WARNING: Removing unreachable block (ram,0xc05d96b8) */
/* WARNING: Removing unreachable block (ram,0xc05d99ae) */
/* WARNING: Removing unreachable block (ram,0xc05d9a8a) */
/* WARNING: Removing unreachable block (ram,0xc05d98ea) */
/* WARNING: Removing unreachable block (ram,0xc05d990a) */
/* WARNING: Removing unreachable block (ram,0xc05d990c) */
/* WARNING: Removing unreachable block (ram,0xc05d990e) */
/* WARNING: Removing unreachable block (ram,0xc05d950a) */
/* WARNING: Removing unreachable block (ram,0xc05d952a) */
/* WARNING: Removing unreachable block (ram,0xc05d952c) */
/* WARNING: Removing unreachable block (ram,0xc05d952e) */
/* WARNING: Removing unreachable block (ram,0xc05d9998) */
/* WARNING: Removing unreachable block (ram,0xc05d9a78) */
/* WARNING: Removing unreachable block (ram,0xc05d99e4) */
/* WARNING: Removing unreachable block (ram,0xc05d99c8) */
/* WARNING: Removing unreachable block (ram,0xc05d9980) */
/* WARNING: Removing unreachable block (ram,0xc05d9846) */
/* WARNING: Removing unreachable block (ram,0xc05d9b50) */
/* WARNING: Removing unreachable block (ram,0xc05d9882) */
/* WARNING: Removing unreachable block (ram,0xc05d99fe) */
/* WARNING: Removing unreachable block (ram,0xc05d9a64) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_udc_queue(int param_1,uint *param_2)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  byte bVar12;
  uint in_cpsr;
  uint *puStack_34;

  puStack_34 = param_2 + -2;
  bVar12 = *(byte *)(param_1 + 0x2c);
  bVar11 = 7 < bVar12;
  if (bVar12 != 8) {
    bVar11 = bVar12 != 2;
  }
  if (bVar11 && (bVar12 != 8 && bVar12 != 3)) {
    if (param_1 == 0) {
      puVar1 = _SUB_00000004;
      iVar10 = iRamfffffffc;
LAB_c05d9544:
      printk(&DAT_c077764c,"sp_udc_queue",param_1 == 0,iVar10 == 0,puVar1 != &DAT_c06f2048);
      return 0xffffffea;
    }
    if (*(int *)(param_1 + -4) == 0) {
      puVar1 = *(undefined **)(param_1 + 4);
      iVar10 = 0;
      if (*(undefined **)(param_1 + 4) != &DAT_c06f2048) goto LAB_c05d9544;
    }
    iVar10 = *(int *)(param_1 + -8);
    if ((*(int *)(iVar10 + 0x568) == 0) || (*(int *)(iVar10 + 0x404) == 0)) {
      printk(&DAT_c077766c);
      return 0xffffff94;
    }
    disableIRQinterrupts();
    if (param_2 == (uint *)0x0) {
      printk(&DAT_c07778d4,"sp_udc_queue");
      return 0xffffffea;
    }
    uVar2 = param_2[7];
    uVar3 = *param_2;
    if ((uVar2 == 0) || (uVar3 == 0)) {
LAB_c05d956c:
      printk(&DAT_c07778e4,"sp_udc_queue",uVar2 == 0,uVar3 == 0,puStack_34 != (uint *)param_2[-2]);
      return 0xffffffea;
    }
    if (puStack_34 != (uint *)param_2[-2]) {
      uVar2 = param_2[7];
      uVar3 = *param_2;
      goto LAB_c05d956c;
    }
  }
  else {
    iVar10 = *(int *)(param_1 + -8);
    disableIRQinterrupts();
  }
  uVar2 = param_1 - 0x18;
  param_2[0xb] = 0xffffff8d;
  param_2[0xc] = 0;
  iVar9 = _DAT_c084a708;
  if (uVar2 != *(uint *)(param_1 + -0x18)) {
switchD_c05d9660_caseD_a:
    goto LAB_c05d939a;
  }
  bVar12 = *(byte *)(param_1 + 0x30);
  if (bVar12 == 0) {
    DataSynchronizationBarrier(0xf);
    if ((*(uint *)(_DAT_c084a708 + 0x114) & 0x30) == 0x30) {
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x114) = *(uint *)(_DAT_c084a708 + 0x114) | 8;
    }
    if (*(int *)(iVar10 + 0x5f4) == 1) {
      iVar9 = sp_udc_write_ep0_fifo(uVar2,puStack_34);
      goto joined_r0xc05d94be;
    }
    if (*(int *)(iVar10 + 0x5f4) != 2) {
      printk(&DAT_c07776dc);
      goto joined_r0xc05d9a2e;
    }
    if (param_2[1] == 0) {
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x304) = *(uint *)(_DAT_c084a708 + 0x304) | 0x10;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(_DAT_c084a708 + 0x114) = 3;
    }
    else {
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x304) = *(uint *)(_DAT_c084a708 + 0x304) | 8;
    }
    if ((param_2[1] != 0) &&
       ((DataSynchronizationBarrier(0xf), -1 < *(int *)(_DAT_c084a708 + 0x114) << 0x1b ||
        (iVar9 = sp_udc_read_ep0_fifo(uVar2,puStack_34), iVar9 == 0)))) goto LAB_c05d939a;
    *(undefined4 *)(iVar10 + 0x5f4) = 0;
LAB_c05d94c2:
    puStack_34 = (uint *)0x0;
  }
  else {
    if ((int)((uint)bVar12 << 0x18) < 0) {
      switch(bVar12 & 0x7f) {
      case 1:
        break;
      default:
        printk(&DAT_c077780c,"sp_udc_queue",0xf85);
joined_r0xc05d9a2e:
        if (puStack_34 != (uint *)0x0) {
          puVar4 = *(undefined4 **)(param_1 + -0x14);
          *(uint **)(param_1 + -0x14) = puStack_34;
          param_2[-2] = uVar2;
          param_2[-1] = (uint)puVar4;
          *puVar4 = puStack_34;
        }
        return 0;
      case 3:
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        *(uint *)(_DAT_c084a708 + 0x304) = *(uint *)(_DAT_c084a708 + 0x304) | 0x4000;
        DataSynchronizationBarrier(0xf);
        if (*(int *)(iVar9 + 0x164) << 0x1c < 0) {
          printk(&DAT_c0777748);
          goto joined_r0xc05d9a2e;
        }
        iVar9 = sp_ep3_int_in(uVar2,puStack_34);
joined_r0xc05d94be:
        if (iVar9 != 0) goto LAB_c05d94c2;
        break;
      case 7:
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        *(uint *)(_DAT_c084a708 + 0x304) = *(uint *)(_DAT_c084a708 + 0x304) | 0x2800000;
        DataSynchronizationBarrier(0xf);
        if (*(int *)(iVar9 + 0x1e0) << 0x1c < 0) {
          printk(&DAT_c07777d8);
          goto joined_r0xc05d9a2e;
        }
        uVar3 = kmem_cache_alloc(_DAT_c08424cc,0x2088020);
        if (uVar3 == 0) goto LAB_c05d94c2;
        puVar7 = (uint *)(uVar3 & 0xffffffc0);
        DataSynchronizationBarrier(0xe);
        *(undefined4 *)(_DAT_c084a708 + 0xc0) = 2;
        DataSynchronizationBarrier(0xe);
        *(undefined4 *)(_DAT_c084a708 + 0xc0) = 0;
        DataSynchronizationBarrier(0xe);
        *(uint **)(_DAT_c084a708 + 0xc4) = puVar7;
        DataSynchronizationBarrier(0xe);
        *(uint **)(_DAT_c084a708 + 200) = puVar7 + 1;
        uVar3 = param_2[2];
        if (uVar3 == 0xffffffff) {
          iVar9 = *(int *)(*(int *)(param_1 + -8) + 0x418);
          if (*(char *)(param_1 + 0x30) < '\0') {
            uVar8 = 1;
          }
          else {
            uVar8 = 2;
          }
          if (iVar9 == 0) {
            puVar4 = &DAT_c0805024;
          }
          else {
            puVar4 = *(undefined4 **)(iVar9 + 0xf0);
            if (puVar4 == (undefined4 *)0x0) {
              puVar4 = &DAT_c0805024;
            }
          }
          uVar3 = (*(code *)puVar4[4])
                            (iVar9,_DAT_c08424f8 + (*param_2 + 0x40000000 >> 0xc) * 0x20,
                             *param_2 & 0xfff,param_2[1],uVar8,0);
          param_2[2] = uVar3;
        }
        *puVar7 = uVar3;
        puVar7[2] = 0x10;
        puVar7[3] = 0x10400;
        DataSynchronizationBarrier(0xe);
        *(undefined4 *)(_DAT_c084a708 + 0xcc) = 0x80000001;
        DataSynchronizationBarrier(0xe);
        *(undefined4 *)(_DAT_c084a708 + 0xd0) = 1;
        break;
      case 8:
        DataSynchronizationBarrier(0xf);
        if ((*(uint *)(_DAT_c084a708 + 0x208) & 0x11) != 0x11) {
          iVar9 = sp_ep8_bulkin(uVar2,puStack_34);
          goto joined_r0xc05d94be;
        }
        break;
      case 10:
        goto switchD_c05d9660_caseD_a;
      }
    }
    else {
      if ((10 < (byte)(bVar12 - 2)) || (-1 < (int)((0x689U >> (uint)(byte)(bVar12 - 2)) << 0x1f))) {
        printk(&DAT_c0777828);
        goto joined_r0xc05d9a2e;
      }
      if (((bVar12 != 2) && (bVar12 != 9)) && (bVar12 != 0xb)) goto switchD_c05d9660_caseD_a;
    }
LAB_c05d939a:
    if (puStack_34 != (uint *)0x0) {
      puVar4 = *(undefined4 **)(param_1 + -0x14);
      *(uint **)(param_1 + -0x14) = puStack_34;
      param_2[-2] = uVar2;
      param_2[-1] = (uint)puVar4;
      *puVar4 = puStack_34;
    }
  }
  bVar12 = (in_cpsr >> 0x1b & 1) != 0;
  if (((DAT_c084a75a == '\0') && ((*(byte *)(param_1 + 0x30) & 0xf) == 0xb)) &&
     (DataSynchronizationBarrier(0xf), (*(uint *)(_DAT_c084a708 + 0x3c4) & 0x22) != 0)) {
    ep11_handle_part_0();
  }
  iVar9 = _DAT_c084a708;
  if (_DAT_c084a75c == 0) {
    if (puStack_34 != (uint *)0x0 && (*(byte *)(param_1 + 0x30) & 0xf) == 1) {
      if (puStack_34[0xe] == 0) {
        iVar5 = _DAT_c084a708;
      }
      else {
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        *(uint *)(_DAT_c084a708 + 0x304) = *(uint *)(_DAT_c084a708 + 0x304) | 0x40;
        iVar5 = _DAT_c084a708;
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        *(uint *)(_DAT_c084a708 + 0x304) = *(uint *)(iVar9 + 0x304) | 0x400;
      }
      uVar2 = *(uint *)(iVar5 + 0x13c);
      DataSynchronizationBarrier(0xf);
      iVar9 = uVar2 << 0x1f;
      if (-1 < iVar9) {
        disableIRQinterrupts();
        uVar6 = *(uint *)(iVar10 + 0x640);
        uVar3 = uVar6 | 1;
        *(uint *)(iVar10 + 0x640) = uVar3;
        if (-1 < (int)(uVar6 << 0x1f)) {
          __tasklet_schedule(iVar10 + 0x63c,uVar3,
                             (uint)(byte)((iVar9 == 0) << 3 | ((uVar2 & 2) != 0) << 2 | bVar12) <<
                             0x1b);
        }
      }
    }
  }
  else {
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084a708 + 0x304) = *(uint *)(_DAT_c084a708 + 0x304) | 0x8000;
  }
  return 0;
}
