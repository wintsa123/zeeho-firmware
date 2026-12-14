// 功能：实现 ohci_urb_enqueue：设置、写入或发送数据；调用 disableIRQinterrupts、dma_pool_alloc、__memzero、FUN_00010cdc、dma_pool_free，操作全局量 LAB_000110f4、LAB_00011120，按多分支选择处理路径，包含循环遍历。
// 名称：ohci_urb_enqueue
// 地址：0x11078
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ohci_urb_enqueue(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  char cVar2;
  undefined4 *puVar3;
  ushort uVar4;
  bool bVar5;
  ushort uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  int extraout_r1;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int *piVar23;
  int iVar24;
  int iVar25;
  bool bVar26;
  int *local_48;
  uint local_2c [2];

  iVar19 = *(int *)(param_2 + 0x2c);
  uVar22 = *(uint *)(param_2 + 0x30);
  iVar16 = param_1 + 0x188;
  iVar12 = *(int *)(param_2 + 0x28);
  iVar24 = *(int *)(param_2 + 0x6c);
  disableIRQinterrupts();
  puVar17 = *(uint **)(iVar19 + 0x20);
  if (puVar17 == (uint *)0x0) {
    puVar17 = (uint *)dma_pool_alloc(*(undefined4 *)(param_1 + 0x228),0x2080020,local_2c);
    if (puVar17 == (uint *)0x0) {
      return -0xc;
    }
    __memzero(puVar17,0x50);
    puVar17[8] = (uint)(puVar17 + 8);
    puVar17[9] = (uint)(puVar17 + 8);
    puVar17[4] = local_2c[0];
    uVar13 = FUN_00010cdc(iVar16,0x2080020);
    if (uVar13 == 0) {
      dma_pool_free(*(undefined4 *)(param_1 + 0x228),puVar17,puVar17[4]);
      return -0xc;
    }
    puVar17[5] = uVar13;
    uVar15 = uVar22 >> 0x1e;
    uVar13 = *(uint *)(uVar13 + 0x28);
    *(undefined1 *)(puVar17 + 0xc) = 0;
    puVar17[1] = uVar13;
    puVar17[2] = uVar13;
    cVar2 = *(char *)(iVar19 + 2);
    *(byte *)((int)puVar17 + 0x31) = (byte)(uVar22 >> 0x1e);
    local_48 = (int *)((*(byte *)(iVar19 + 2) & 0x1ffff7f) << 7 |
                      (uVar22 & 0x7fff) >> 8 | (uint)*(ushort *)(iVar19 + 4) << 0x10);
    if (*(int *)(iVar12 + 0x1c) == 1) {
      local_48 = (int *)((uint)local_48 | 0x2000);
    }
    if (uVar15 != 2) {
      if (cVar2 < 0) {
        uVar13 = 0x1000;
      }
      else {
        uVar13 = 0x800;
      }
      local_48 = (int *)((uint)local_48 | uVar13);
      if (uVar15 != 3) {
        if (uVar15 == 0) {
          local_48 = (int *)((uint)local_48 | 0x8000);
        }
        else if (0x1f < iVar24) {
          iVar24 = 0x20;
        }
        *(short *)(puVar17 + 0xd) = (short)iVar24;
        iVar12 = usb_calc_bus_time(*(undefined4 *)(iVar12 + 0x1c),(uint)(int)cVar2 >> 0x1f,
                                   uVar15 == 0,*(undefined2 *)(iVar19 + 4));
        *(short *)((int)puVar17 + 0x36) = (short)(iVar12 / 1000);
      }
    }
    *puVar17 = (uint)local_48;
    *(uint **)(iVar19 + 0x20) = puVar17;
  }
  if (*(char *)((int)puVar17 + 0x31) == '\0') {
    iVar19 = *(int *)(param_2 + 0x68);
LAB_000110f4:
    piVar7 = (int *)__kmalloc((iVar19 + 4) * 4,param_3 | 0x8000);
    if (piVar7 == (int *)0x0) {
      return -0xc;
    }
    local_48 = piVar7 + 2;
    *(short *)(piVar7 + 1) = (short)iVar19;
    *piVar7 = (int)puVar17;
    piVar7[2] = (int)local_48;
    piVar7[3] = (int)local_48;
    if (0 < iVar19) goto LAB_00011120;
  }
  else {
    uVar13 = *(uint *)(param_2 + 0x54);
    if (*(char *)((int)puVar17 + 0x31) == '\x02') {
      if (0x1000 < uVar13) {
        return -0x5a;
      }
      local_48 = (int *)0x2;
    }
    else {
      local_48 = (int *)0x0;
    }
    uVar15 = uVar13;
    if (0 < (int)uVar13) {
      uVar15 = *(uint *)(param_2 + 0x4c);
    }
    if ((int)uVar15 < 1) {
      uVar21 = uVar13 + 0xfff;
      uVar15 = uVar21 & ~((int)uVar21 >> 0x20);
      if ((int)uVar21 < 0) {
        uVar15 = uVar13 + 0x1ffe;
      }
      iVar19 = (int)uVar15 >> 0xc;
    }
    else {
      uVar15 = *(uint *)(*(int *)(param_2 + 0x48) + 8);
      if ((int)uVar13 <= (int)uVar15) {
        uVar15 = uVar13;
      }
      uVar21 = uVar15 + 0xfff;
      iVar12 = uVar13 - uVar15;
      uVar13 = uVar21 & ~((int)uVar21 >> 0x20);
      if ((int)uVar21 < 0) {
        uVar13 = uVar15 + 0x1ffe;
      }
      iVar24 = *(uint *)(param_2 + 0x4c) - 1;
      iVar19 = (int)uVar13 >> 0xc;
      if (0 < iVar12 && iVar24 != 0) {
        do {
          iVar14 = sg_next();
          iVar18 = *(int *)(iVar14 + 8);
          if (iVar12 <= *(int *)(iVar14 + 8)) {
            iVar18 = iVar12;
          }
          uVar15 = iVar18 + 0xfff;
          iVar12 = iVar12 - iVar18;
          uVar13 = uVar15 & ~((int)uVar15 >> 0x20);
          if ((int)uVar15 < 0) {
            uVar13 = iVar18 + 0x1ffe;
          }
          iVar24 = iVar24 + -1;
          iVar19 = iVar19 + ((int)uVar13 >> 0xc);
        } while (0 < iVar12 && iVar24 != 0);
      }
    }
    iVar19 = (int)local_48 + iVar19;
    if (iVar19 != 0) {
      if (*(int *)(param_2 + 0x3c) << 0x19 < 0) {
        uVar13 = (uVar22 & 0x7ffff) >> 0xf;
        if ((uVar22 & 0x80) == 0) {
          iVar12 = uVar13 + 0x82;
        }
        else {
          iVar12 = uVar13 + 0x72;
        }
        iVar12 = *(int *)(*(int *)(param_2 + 0x28) + iVar12 * 4);
        uVar9 = 0;
        if (iVar12 != 0) {
          uVar9 = *(undefined2 *)(iVar12 + 4);
        }
        __aeabi_uidivmod(*(undefined4 *)(param_2 + 0x54),uVar9);
        if (extraout_r1 == 0) {
          iVar19 = iVar19 + 1;
        }
      }
      goto LAB_000110f4;
    }
    if ((int)(param_3 << 0x1f) < 0) {
      piVar7 = (int *)__kmalloc(0x14,param_3 | 0x8000);
    }
    else {
      piVar7 = (int *)kmem_cache_alloc(_DAT_000181ac);
    }
    if (piVar7 == (int *)0x0) {
      return -0xc;
    }
    local_48 = piVar7 + 2;
    iVar19 = 1;
    *piVar7 = (int)puVar17;
    *(undefined2 *)(piVar7 + 1) = 1;
    piVar7[2] = (int)local_48;
    piVar7[3] = (int)local_48;
LAB_00011120:
    piVar23 = piVar7 + 3;
    iVar12 = 0;
    do {
      iVar24 = FUN_00010cdc(iVar16,param_3);
      piVar23 = piVar23 + 1;
      *piVar23 = iVar24;
      if (iVar24 == 0) {
        *(short *)(piVar7 + 1) = (short)iVar12;
        FUN_000103c8(iVar16,piVar7);
        return -0xc;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar19);
  }
  disableIRQinterrupts();
  if ((-1 < *(int *)(param_1 + 0xa8) << 0x1f) || (*(int *)(param_1 + 0x344) != 2)) {
    iVar12 = -0x13;
    goto LAB_00011236;
  }
  iVar12 = usb_hcd_link_urb_to_ep(param_1,param_2);
  if (iVar12 != 0) goto LAB_00011236;
  if ((char)puVar17[0xc] == '\0') {
    iVar12 = FUN_000104b0(iVar16,puVar17);
    if (iVar12 < 0) {
      usb_hcd_unlink_urb_from_ep(param_1,param_2);
      goto LAB_00011236;
    }
    if (((*(int *)(param_1 + 0x3e0) == -0x100) && (param_1 + 0x33c == *(int *)(param_1 + 0x33c))) &&
       (-1 < *(int *)(param_1 + 0x3dc) << 0x13)) {
      iVar24 = jiffies + 0x1c;
      *(uint *)(param_1 + 0x3e0) = (uint)*(ushort *)(*(int *)(param_1 + 0x18c) + 0x80);
      mod_timer(param_1 + 0x3f0,iVar24);
    }
    uVar22 = *(uint *)(param_1 + 0x33c);
    *(uint **)(uVar22 + 4) = puVar17 + 10;
    puVar17[10] = uVar22;
    puVar17[0xb] = (uint)(param_1 + 0x33c);
    *(uint **)(param_1 + 0x33c) = puVar17 + 10;
    if (*(char *)((int)puVar17 + 0x31) == '\0') {
      uVar22 = (uint)(ushort)puVar17[0xd];
      iVar24 = *(int *)(*(int *)(param_1 + 0x18c) + 0x80);
      if (uVar22 < 8) {
        uVar13 = iVar24 + 8;
      }
      else {
        uVar13 = iVar24 + uVar22;
      }
      uVar22 = uVar13 & -uVar22 & 0xffff | (uint)*(byte *)((int)puVar17 + 0x32);
      *(uint *)(param_2 + 100) = uVar22;
      *(short *)(puVar17 + 0xe) = (short)puVar17[0xd] * ((short)iVar19 + -1) + (short)uVar22;
    }
  }
  else if (*(char *)((int)puVar17 + 0x31) == '\0') {
    uVar1 = (ushort)puVar17[0xd];
    uVar22 = (uint)uVar1;
    uVar6 = (short)puVar17[0xe] + uVar1;
    uVar13 = (uint)uVar6;
    uVar4 = (short)*(undefined4 *)(*(int *)(param_1 + 0x18c) + 0x80) + 1;
    if (((int)(short)uVar6 - (int)(short)uVar4) * 0x10000 < 0) {
      uVar15 = uVar4 - uVar13;
      if (*(int *)(param_2 + 0x3c) << 0x1e < 0) {
        uVar13 = (uVar15 + (uVar22 - 1) & -uVar22) + (int)(short)uVar6 & 0xffff;
      }
      else {
        uVar6 = __aeabi_idiv((uVar22 - 1) + (uVar15 & 0xffff));
        *(ushort *)((int)piVar7 + 6) = uVar6;
        if (*(ushort *)(piVar7 + 1) <= uVar6) {
          *(ushort *)((int)piVar7 + 6) = uVar6 + 1;
        }
      }
    }
    *(uint *)(param_2 + 100) = uVar13;
    iVar12 = 0;
    *(ushort *)(puVar17 + 0xe) = ((short)iVar19 + -1) * uVar1 + (short)uVar13;
  }
  uVar13 = *(uint *)(param_2 + 0x30) & 0x80;
  *(int **)(param_2 + 4) = piVar7;
  uVar22 = (*(uint *)(param_2 + 0x30) & 0x7ffff) >> 0xf;
  uVar15 = (uint)(uVar13 == 0);
  iVar24 = *(int *)(param_2 + 0x28) + uVar15 * 4;
  iVar19 = *(int *)(param_2 + 0x54);
  uVar21 = *(uint *)(iVar24 + 0x28);
  if (-1 < (int)((uVar21 >> uVar22) << 0x1f)) {
    uVar22 = 1 << uVar22;
    *(uint *)(iVar24 + 0x28) = uVar21 & ~uVar22 | uVar22;
    *(uint *)(*piVar7 + 8) = *(uint *)(*piVar7 + 8) & 0xfffffffd;
  }
  iVar24 = *(int *)(param_1 + 0x334);
  *(int **)(iVar24 + 4) = local_48;
  *(int **)(param_1 + 0x334) = local_48;
  local_48 = *(int **)(param_2 + 0x4c);
  piVar7[2] = iVar24;
  piVar7[3] = param_1 + 0x334;
  iVar24 = iVar19;
  if (0 < iVar19) {
    iVar24 = (int)local_48;
  }
  iVar18 = iVar19;
  if (iVar24 < 1) {
    iVar14 = 0;
    if (iVar19 == 0) {
      iVar24 = 0;
      iVar14 = 0;
    }
    else {
      iVar24 = *(int *)(param_2 + 0x44);
    }
  }
  else {
    iVar14 = *(int *)(param_2 + 0x48);
    iVar24 = *(int *)(iVar14 + 0xc);
    iVar18 = *(int *)(iVar14 + 8);
    if (iVar19 <= *(int *)(iVar14 + 8)) {
      iVar18 = iVar19;
    }
  }
  switch(*(undefined1 *)(*piVar7 + 0x31)) {
  case 0:
    uVar22 = (uint)*(ushort *)((int)piVar7 + 6);
    if ((int)uVar22 < *(int *)(param_2 + 0x68)) {
      iVar19 = param_2 + uVar22 * 0x10;
      do {
        piVar23 = (int *)(iVar19 + 0x7c);
        puVar3 = (undefined4 *)(iVar19 + 0x80);
        iVar19 = iVar19 + 0x10;
        uVar13 = uVar22 + 1;
        iVar16 = FUN_0001018c(iVar16,*(int *)(param_2 + 0x6c) * uVar22 + *(int *)(param_2 + 100) &
                                     0xffff | 0xf0010000,*piVar23 + iVar24,*puVar3,param_2,uVar22);
        uVar22 = uVar13;
      } while ((int)uVar13 < *(int *)(param_2 + 0x68));
    }
    iVar19 = *(int *)(param_1 + 0x44);
    *(int *)(param_1 + 0x44) = iVar19 + 1;
    if ((iVar19 != 0) || (*(int *)(param_1 + 0x40) != 0)) break;
    goto LAB_00011680;
  case 1:
    iVar25 = *(int *)(param_1 + 0x40);
    *(int *)(param_1 + 0x40) = iVar25 + 1;
    if (iVar25 != 0) goto switchD_00011474_caseD_3;
    bVar5 = *(int *)(param_1 + 0x44) == 0;
    goto LAB_000114f8;
  case 2:
    uVar8 = FUN_0001018c(iVar16,0xf2000000,*(undefined4 *)(param_2 + 0x60),8,param_2,0);
    if (iVar19 < 1) {
      uVar8 = 1;
    }
    else {
      uVar11 = 0xf3140000;
      if (uVar13 == 0) {
        uVar11 = 0xf30c0000;
      }
      FUN_0001018c(uVar8,uVar11,iVar24,iVar19,param_2,1);
      uVar8 = 2;
    }
    uVar11 = 0xf3100000;
    if (iVar19 == 0) {
      uVar15 = 1;
    }
    if (uVar15 == 0) {
      uVar11 = 0xf3080000;
    }
    FUN_0001018c(iVar16,uVar11,iVar24,0,param_2,uVar8);
    DataSynchronizationBarrier(0xe);
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*(int *)(param_1 + 0x188) + 8) = 2;
    break;
  case 3:
switchD_00011474_caseD_3:
    bVar5 = false;
LAB_000114f8:
    if (uVar13 == 0) {
      uVar22 = 0xf0080000;
    }
    else {
      uVar22 = 0xf0100000;
    }
    iVar25 = 0;
LAB_0001151a:
    do {
      iVar10 = iVar18;
      if (0xfff < iVar18) {
        iVar10 = 0x1000;
      }
      iVar20 = iVar19 - iVar10;
      if (iVar10 < iVar19) {
        bVar26 = iVar18 == iVar10;
        if (iVar18 <= iVar10) {
          bVar26 = local_48 == (int *)0x1;
        }
        if (bVar26) goto LAB_00011540;
      }
      else {
LAB_00011540:
        if (-1 < *(int *)(param_2 + 0x3c) << 0x1f) {
          uVar22 = uVar22 | 0x40000;
        }
      }
      iVar18 = iVar18 - iVar10;
      FUN_0001018c(iVar16,uVar22,iVar24,iVar10,param_2,iVar25);
      iVar25 = iVar25 + 1;
      iVar19 = iVar20;
      iVar24 = iVar24 + iVar10;
    } while (0 < iVar18);
    local_48 = (int *)((int)local_48 + -1);
    iVar24 = (int)local_48;
    if (0 < (int)local_48) {
      iVar24 = iVar20;
    }
    if (0 < iVar24) {
      iVar14 = sg_next(iVar14);
      iVar24 = *(int *)(iVar14 + 0xc);
      iVar18 = *(int *)(iVar14 + 8);
      if (iVar20 <= *(int *)(iVar14 + 8)) {
        iVar18 = iVar20;
      }
      goto LAB_0001151a;
    }
    if ((*(int *)(param_2 + 0x3c) << 0x19 < 0) && (iVar25 < (int)(uint)*(ushort *)(piVar7 + 1))) {
      FUN_0001018c(iVar16,uVar22,0,0,param_2,iVar25);
    }
    if (*(char *)(*piVar7 + 0x31) == '\x03') {
      DataSynchronizationBarrier(0xe);
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*(int *)(param_1 + 0x188) + 8) = 4;
    }
    if (bVar5) {
LAB_00011680:
      DataSynchronizationBarrier(0xe);
      uVar22 = *(uint *)(param_1 + 0x3cc) | 0xc;
      *(uint *)(param_1 + 0x3cc) = uVar22;
      DataSynchronizationBarrier(0xe);
      *(uint *)(*(int *)(param_1 + 0x188) + 4) = uVar22;
    }
    if (iVar12 == 0) {
      return 0;
    }
    goto LAB_00011236;
  }
  if (iVar12 != 0) {
LAB_00011236:
    FUN_000103c8(iVar16,piVar7);
  }
  return iVar12;
}
