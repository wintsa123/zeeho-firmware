// 功能：功能未能确认；可见对 capable、kmem_cache_alloc 的调用。
// 名称：sys_swapon
// 地址：0xc0488de4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * sys_swapon(undefined4 param_1,uint param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  undefined *puVar8;
  ushort *puVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined1 *extraout_r1;
  uint *puVar12;
  int extraout_r1_00;
  undefined1 *extraout_r1_01;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  code *pcVar18;
  undefined1 *puVar19;
  ushort *puVar20;
  int iVar21;
  undefined4 *puVar22;
  uint uVar23;
  uint *puVar24;
  uint uStack_58;
  undefined1 *puStack_54;
  uint *puStack_50;
  uint uStack_44;
  uint uStack_40;
  uint uStack_30;
  undefined4 uStack_2c;

  if ((param_2 & 0xfff80000) != 0) {
    return (uint *)&DAT_ffffffea;
  }
  iVar3 = capable(0x15);
  if (iVar3 == 0) {
    return (uint *)0xffffffff;
  }
  puVar4 = (uint *)kmem_cache_alloc(_DAT_c084249c,0x24080c0);
  if (puVar4 == (uint *)0x0) {
    return (uint *)&DAT_fffffff4;
  }
  if (_DAT_c0843188 != 0) {
    iVar3 = 0;
    puVar22 = (undefined4 *)&DAT_c084318c;
    do {
      if (-1 < *(int *)*puVar22 << 0x1f) {
        kfree(puVar4);
        puVar4 = *(uint **)(&DAT_c084318c + iVar3 * 4);
        goto LAB_c0488e56;
      }
      iVar3 = iVar3 + 1;
      puVar22 = puVar22 + 1;
    } while (_DAT_c0843188 != iVar3);
    if (_DAT_c0843188 == 0x1e) {
      kfree(puVar4);
      return (uint *)0xffffffff;
    }
  }
  iVar3 = _DAT_c0843188 * 4;
  *(char *)(puVar4 + 0xc) = (char)_DAT_c0843188;
  *(uint **)(&DAT_c084318c + iVar3) = puVar4;
  _DAT_c0843188 = _DAT_c0843188 + 1;
LAB_c0488e56:
  puVar13 = puVar4 + 0x1a;
  puVar4[0x1a] = (uint)puVar13;
  puVar19 = (undefined1 *)0x0;
  puVar4[3] = (uint)(puVar4 + 3);
  puVar4[5] = (uint)(puVar4 + 5);
  puVar4[0x1b] = (uint)puVar13;
  puVar4[6] = (uint)(puVar4 + 5);
  puVar4[8] = (uint)(puVar4 + 8);
  puVar4[9] = (uint)(puVar4 + 8);
  puVar4[4] = (uint)(puVar4 + 3);
  puVar4[2] = 0;
  puVar4[7] = 0;
  puVar4[10] = (uint)(puVar4 + 10);
  puVar4[0xb] = (uint)(puVar4 + 10);
  *puVar4 = 1;
  if ((uint *)0xfffff000 < puVar4) {
    return puVar4;
  }
  puVar4[0x28] = 0xc04878b1;
  puVar4[0x25] = 0xffffffe0;
  puVar4[0x26] = (uint)(puVar4 + 0x26);
  puVar4[0x27] = (uint)(puVar4 + 0x26);
  puVar5 = (uint *)getname(param_1);
  if (puVar5 < (uint *)0xfffff001) {
    puVar6 = (uint *)file_open_name(puVar5,0x20002,0);
    puVar7 = puVar6;
    puStack_50 = puVar5;
    if ((uint *)0xfffff000 < puVar6) goto LAB_c04891dc;
    puVar4[0x21] = (uint)puVar6;
    puVar22 = (undefined4 *)puVar6[0x23];
    puVar20 = (ushort *)*puVar22;
    if ((*puVar20 & 0xf000) == 0x6000) {
      I_BDEV(puVar20);
      uVar11 = bdgrab();
      puVar4[0x20] = uVar11;
      puVar17 = (uint *)blkdev_get(uVar11,0x83,puVar4);
      if ((int)puVar17 < 0) {
        uVar11 = puVar4[0x18];
        puVar24 = (uint *)0x0;
        puVar4[0x20] = 0;
        puStack_54 = (undefined1 *)0x0;
      }
      else {
        puVar4[0x22] = *(uint *)(puVar4[0x20] + 0x38);
        puVar17 = (uint *)set_blocksize(puVar4[0x20],0x1000);
        if (-1 < (int)puVar17) {
          *puVar4 = *puVar4 | 0x40;
          goto LAB_c0488f26;
        }
        uVar11 = puVar4[0x18];
        puVar24 = (uint *)0x0;
        puStack_54 = (undefined1 *)0x0;
      }
LAB_c0488fd2:
      free_percpu(uVar11);
      puVar4[0x18] = 0;
      puVar7 = puVar17;
      if (((puVar20 != (ushort *)0x0) && ((*puVar20 & 0xf000) == 0x6000)) && (puVar4[0x20] != 0)) {
        set_blocksize(puVar4[0x20],puVar4[0x22]);
        blkdev_put(puVar4[0x20],0x83);
      }
      goto LAB_c0488fea;
    }
    if ((*puVar20 & 0xf000) != 0x8000) {
      uVar11 = puVar4[0x18];
      puVar24 = (uint *)0x0;
      puVar17 = (uint *)&DAT_ffffffea;
      puStack_54 = (undefined1 *)0x0;
      goto LAB_c0488fd2;
    }
    puVar4[0x20] = *(uint *)(*(int *)(puVar20 + 0xe) + 0x6c);
    down_write(puVar20 + 0x32);
    if (*(int *)(puVar20 + 6) << 0x17 < 0) {
      uVar11 = puVar4[0x18];
      puVar24 = (uint *)0x0;
      puVar17 = (uint *)0xfffffff0;
      puStack_54 = (undefined1 *)0x0;
      goto LAB_c0488fd2;
    }
LAB_c0488f26:
    if (*(int *)(puVar22[0xb] + 4) == 0) {
      uVar11 = puVar4[0x18];
      puVar17 = (uint *)&DAT_ffffffea;
      puVar19 = (undefined1 *)0x0;
      puVar24 = (uint *)0x0;
      puStack_54 = (undefined1 *)0x0;
      goto LAB_c0488fd2;
    }
    puVar7 = (uint *)read_cache_page(puVar22,0,*(int *)(puVar22[0xb] + 4),puVar6);
    puVar24 = puVar7;
    if ((uint *)0xfffff000 < puVar7) {
      puVar19 = (undefined1 *)0x0;
      puStack_54 = (undefined1 *)0x0;
      uVar11 = puVar4[0x18];
      puVar17 = puVar7;
      goto LAB_c0488fd2;
    }
    iVar21 = ((int)puVar7 - _DAT_c08424f8 >> 5) * 0x1000;
    iVar3 = memcmp("SWAPSPACE2",(void *)(iVar21 + 0x7f000ff6),10);
    if (iVar3 != 0) {
      puVar19 = (undefined1 *)0x0;
      puStack_54 = (undefined1 *)0x0;
      printk(&DAT_c0754bbc);
      uVar11 = puVar4[0x18];
      puVar17 = (uint *)&DAT_ffffffea;
      goto LAB_c0488fd2;
    }
    uVar11 = *(uint *)(iVar21 + 0x7f000400);
    puVar19 = (undefined1 *)0x0;
    puStack_54 = puVar19;
    if (uVar11 == 0x1000000) {
      uVar14 = *(uint *)(iVar21 + 0x7f000408);
      *(uint *)(iVar21 + 0x7f000400) =
           uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
           uVar11 >> 0x18;
      uVar11 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18;
      uVar14 = *(uint *)(iVar21 + 0x7f000404);
      *(uint *)(iVar21 + 0x7f000408) = uVar11;
      *(uint *)(iVar21 + 0x7f000404) =
           uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
           uVar14 >> 0x18;
      if (uVar11 < 0x27e) {
        if (uVar11 != 0) {
          puVar17 = (uint *)(iVar21 + 0x7f0005fc);
          puVar12 = puVar17 + uVar11;
          do {
            puVar17 = puVar17 + 1;
            uVar11 = *puVar17;
            *puVar17 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                       | uVar11 >> 0x18;
          } while (puVar12 != puVar17);
        }
        goto LAB_c0488f96;
      }
      uVar11 = puVar4[0x18];
      puVar17 = (uint *)&DAT_ffffffea;
      goto LAB_c0488fd2;
    }
    if (uVar11 != 1) {
      printk(&DAT_c0754be4);
      uVar11 = puVar4[0x18];
      puVar17 = (uint *)&DAT_ffffffea;
      goto LAB_c0488fd2;
    }
LAB_c0488f96:
    puVar4[0x12] = 1;
    puVar4[0x16] = 1;
    puVar4[0x17] = 0;
    uStack_58 = max_swapfile_size();
    uVar11 = *(uint *)(iVar21 + 0x7f000404);
    if (uVar11 == 0) {
      printk(&DAT_c0754c10);
      uVar11 = puVar4[0x18];
      puVar19 = (undefined1 *)0x0;
      puVar17 = (uint *)&DAT_ffffffea;
      puStack_54 = (undefined1 *)0x0;
      goto LAB_c0488fd2;
    }
    if (uStack_58 < uVar11) {
      printk(&DAT_c0754c24,uStack_58 << 2,uVar11 << 2);
    }
    if (uVar11 < uStack_58) {
      uStack_58 = uVar11 + 1;
      if (uStack_58 == 0) {
        puVar4[0x13] = 0xfffffffe;
        uStack_58 = 0xffffffff;
      }
      else {
        puVar4[0x13] = uVar11;
      }
    }
    else {
      puVar4[0x13] = uStack_58 - 1;
      if (uStack_58 == 0) {
        uVar11 = puVar4[0x18];
        puVar19 = (undefined1 *)0x0;
        puVar17 = (uint *)&DAT_ffffffea;
        puStack_54 = (undefined1 *)0x0;
        goto LAB_c0488fd2;
      }
    }
    uVar11 = *(uint *)(puVar20 + 0x18) >> 0xc | *(int *)(puVar20 + 0x1a) << 0x14;
    if (uVar11 < uStack_58 && uVar11 != 0) {
      puVar19 = (undefined1 *)0x0;
      puStack_54 = (undefined1 *)0x0;
      printk(&DAT_c0754c64);
      uVar11 = puVar4[0x18];
      puVar17 = (uint *)&DAT_ffffffea;
      goto LAB_c0488fd2;
    }
    if ((*(uint *)(iVar21 + 0x7f000408) != 0) &&
       ((*puVar20 & 0xf000) == 0x8000 || 0x27d < *(uint *)(iVar21 + 0x7f000408))) {
      uVar11 = puVar4[0x18];
      puVar19 = (undefined1 *)0x0;
      puVar17 = (uint *)&DAT_ffffffea;
      puStack_54 = (undefined1 *)0x0;
      goto LAB_c0488fd2;
    }
    puStack_54 = (undefined1 *)vzalloc(uStack_58);
    if (puStack_54 == (undefined1 *)0x0) {
      uVar11 = puVar4[0x18];
      puVar19 = (undefined1 *)0x0;
      puVar17 = (uint *)&DAT_fffffff4;
      goto LAB_c0488fd2;
    }
    if (puVar20 == (ushort *)0x0) {
      puVar8 = &DAT_c0818a00;
    }
    else if (*(int *)(puVar20 + 0xe) == DAT_c08009fc) {
      I_BDEV(puVar20);
      puVar8 = (undefined *)blk_get_backing_dev_info();
    }
    else {
      puVar8 = *(undefined **)(*(int *)(puVar20 + 0xe) + 0x70);
    }
    if (*(int *)(puVar8 + 0xc) << 0x1c < 0) {
      *puVar4 = *puVar4 | 0x400;
    }
    puVar19 = (undefined1 *)0x0;
    if ((puVar4[0x20] != 0) &&
       (uVar11 = *(uint *)(*(int *)(*(int *)(puVar4[0x20] + 0x48) + 0x20c) + 0x204),
       puVar19 = (undefined1 *)((uVar11 & 0x1fff) >> 0xc), (int)(uVar11 << 0x13) < 0)) {
      *puVar4 = *puVar4 | 0x10;
      uVar10 = prandom_u32();
      __aeabi_uidivmod(uVar10,puVar4[0x13]);
      puVar4[0x16] = extraout_r1_00 + 1;
      uStack_40 = uStack_58 + 0xff >> 8;
      puVar19 = (undefined1 *)vzalloc(uStack_40 << 2);
      if (puVar19 == (undefined1 *)0x0) {
        uVar11 = puVar4[0x18];
        puVar17 = (uint *)&DAT_fffffff4;
      }
      else {
        puVar22 = (undefined4 *)__alloc_percpu(8,4);
        puVar4[0x18] = (uint)puVar22;
        if (puVar22 != (undefined4 *)0x0) {
          *puVar22 = 0x2000000;
          goto LAB_c048915e;
        }
        uVar11 = 0;
        puVar17 = (uint *)&DAT_fffffff4;
      }
      goto LAB_c0488fd2;
    }
    uStack_40 = uStack_58 + 0xff >> 8;
LAB_c048915e:
    puVar4[0x10] = 0x2000000;
    puVar4[0x11] = 0x2000000;
    puVar4[0x29] = 0x2000000;
    puVar4[0x2a] = 0x2000000;
    uVar16 = puVar4[0x16];
    uVar11 = *(uint *)(iVar21 + 0x7f000408);
    uVar14 = uStack_58 - 1;
    uStack_44 = uVar14;
    if (uVar11 != 0) {
      puVar17 = (uint *)(iVar21 + 0x7f0005fc);
      uVar23 = 0;
      do {
        puVar17 = puVar17 + 1;
        uVar15 = *puVar17;
        uVar23 = uVar23 + 1;
        if ((uVar15 == 0) || (*(uint *)(iVar21 + 0x7f000404) < uVar15)) {
          uVar11 = puVar4[0x18];
          puVar17 = (uint *)&DAT_ffffffea;
          goto LAB_c0488fd2;
        }
        if (uVar15 < uStack_58) {
          uStack_44 = uStack_44 - 1;
          puStack_54[uVar15] = 0x3f;
          inc_cluster_info_page(puVar4);
          uVar11 = *(uint *)(iVar21 + 0x7f000408);
          puVar19 = extraout_r1;
        }
      } while (uVar23 < uVar11);
    }
    uVar14 = (uVar14 | 0xff) + 1;
    uVar11 = uStack_58;
    if (uStack_58 < uVar14) {
      do {
        uVar23 = uVar11 + 1;
        inc_cluster_info_page(puVar4,puVar19,uVar11);
        puVar19 = extraout_r1_01;
        uVar11 = uVar23;
      } while (uVar23 < uVar14);
    }
    if (uStack_44 == 0) {
LAB_c048932e:
      printk(&DAT_c0754c10);
      uVar11 = puVar4[0x18];
      puVar17 = (uint *)&DAT_ffffffea;
      goto LAB_c0488fd2;
    }
    *puStack_54 = 0x3f;
    inc_cluster_info_page(puVar4,puVar19,0);
    puVar4[0xd] = uStack_58;
    puVar4[0x14] = uStack_44;
    puVar22 = *(undefined4 **)(puVar4[0x21] + 0x8c);
    if ((*(ushort *)*puVar22 & 0xf000) == 0x6000) {
      puVar17 = (uint *)0x1;
      puVar4[0x1d] = uStack_58;
      puVar4[0x19] = (uint)puVar13;
      puVar4[0x1c] = 0;
      uStack_30 = uStack_44;
      uStack_2c = 0;
      puVar4[0x1e] = 0;
      puVar4[0x1f] = 0;
    }
    else {
      pcVar18 = *(code **)(puVar22[0xb] + 0x4c);
      if (pcVar18 == (code *)0x0) {
        puVar17 = (uint *)generic_swapfile_activate(puVar4,puVar4[0x21],&uStack_30);
LAB_c04896aa:
        if ((int)puVar17 < 0) {
          uVar11 = puVar4[0x18];
          goto LAB_c0488fd2;
        }
        uVar11 = puVar4[0x14];
      }
      else {
        puVar17 = (uint *)(*pcVar18)();
        if (puVar17 != (uint *)0x0) goto LAB_c04896aa;
        uStack_30 = puVar4[0x14];
        puVar4[0x1c] = 0;
        puVar4[0x1d] = puVar4[0xd];
        puVar4[0x19] = (uint)puVar13;
        *puVar4 = *puVar4 | 0x80;
        puVar17 = (uint *)0x1;
        puVar4[0x1e] = 0;
        puVar4[0x1f] = 0;
        uStack_2c = 0;
        uVar11 = uStack_30;
      }
      if (uVar11 == 0) goto LAB_c048932e;
    }
    if ((puVar19 != (undefined1 *)0x0) && (uStack_40 != 0)) {
      uVar11 = 0;
      uVar16 = uVar16 >> 8;
      do {
        if ((*(uint *)(puVar19 + uVar16 * 4) & 0xffffff) == 0) {
          puVar19[uVar16 * 4 + 3] = 1;
          bVar1 = *(byte *)((int)puVar4 + 0x43);
          if ((bVar1 & 2) == 0) {
            *(uint *)(puVar19 + (puVar4[0x11] & 0xffffff) * 4) =
                 *(uint *)(puVar19 + (puVar4[0x11] & 0xffffff) * 4) & 0xff000000 | uVar16 & 0xffffff
            ;
            *(byte *)((int)puVar4 + 0x47) = bVar1 & 2;
            puVar4[0x11] = puVar4[0x11] & 0xff000000 | uVar16 & 0xffffff;
          }
          else {
            *(undefined1 *)((int)puVar4 + 0x43) = 0;
            *(undefined1 *)((int)puVar4 + 0x47) = 0;
            puVar4[0x10] = puVar4[0x10] & 0xff000000 | uVar16 & 0xffffff;
            puVar4[0x11] = puVar4[0x11] & 0xff000000 | uVar16 & 0xffffff;
          }
        }
        uVar16 = uVar16 + 1;
        uVar11 = uVar11 + 1;
        if (uVar16 == uStack_40) {
          uVar16 = 0;
        }
      } while (uVar11 != uStack_40);
    }
    uVar10 = vzalloc((uStack_58 + 0x1f >> 5) << 2);
    uVar11 = puVar4[0x20];
    if (((uVar11 != 0) && ((int)(param_2 << 0xf) < 0)) &&
       ((iVar3 = *(int *)(*(int *)(uVar11 + 0x48) + 0x20c), iVar3 != 0 &&
        (*(int *)(iVar3 + 0x204) << 0x11 < 0)))) {
      uVar14 = *puVar4;
      if ((int)(param_2 << 0xe) < 0) {
        *puVar4 = uVar14 & 0xfffffdff | 0x104;
      }
      else {
        if ((int)(param_2 << 0xd) < 0) {
          *puVar4 = uVar14 & 0xfffffeff | 0x204;
          goto LAB_c04894a0;
        }
        *puVar4 = uVar14 | 0x304;
      }
      uVar14 = puVar4[0x1d] - 1;
      iVar3 = uVar14 * 8;
      uVar14 = ((puVar4[0x1d] != 0) - 1) * 8 | uVar14 >> 0x1d;
      if (iVar3 != 0 || uVar14 != 0) {
        uVar16 = puVar4[0x1e] + 1;
        iVar3 = blkdev_issue_discard
                          (uVar11,uVar16,uVar16 * 8,
                           (puVar4[0x1f] + (uint)(0xfffffffe < puVar4[0x1e])) * 8 | uVar16 >> 0x1d,
                           iVar3,uVar14,0x24000c0,0);
        if (iVar3 != 0) {
LAB_c048965e:
          printk(&DAT_c0754ce0,puVar4,iVar3);
          goto LAB_c04894a0;
        }
        _cond_resched();
      }
      puVar6 = (uint *)puVar4[0x1a];
      if (puVar13 != puVar6) {
        do {
          iVar3 = puVar6[3] << 3;
          iVar3 = blkdev_issue_discard
                            (puVar4[0x20],iVar3,puVar6[4] << 3,puVar6[5] << 3 | puVar6[4] >> 0x1d,
                             iVar3,puVar6[3] >> 0x1d,0x24000c0,0);
          if (iVar3 != 0) goto LAB_c048965e;
          _cond_resched();
          puVar6 = (uint *)*puVar6;
        } while (puVar13 != puVar6);
      }
    }
LAB_c04894a0:
    mutex_lock(&DAT_c08196a4);
    if ((int)(param_2 << 0x10) < 0) {
      param_2 = param_2 & 0x7fff;
    }
    else {
      param_2 = 0xffffffff;
    }
    __frontswap_init((int)(char)puVar4[0xc],uVar10);
    _enable_swap_info(puVar4,param_2,puStack_54,puVar19);
    printk(&DAT_c0754c94,puVar4[0x14] << 2,*puVar5,(int)(short)puVar4[1],puVar17);
    HintPreloadData(0xc0843184);
    mutex_unlock(&DAT_c08196a4);
    do {
      ExclusiveAccess(0xc0843184);
      bVar2 = (bool)hasExclusiveAccess(0xc0843184);
    } while (!bVar2);
    _DAT_c0843184 = _DAT_c0843184 + 1;
    __wake_up(&DAT_c081968c,1,1,0);
    if ((*puVar20 & 0xf000) == 0x8000) {
      *(uint *)(puVar20 + 6) = *(uint *)(puVar20 + 6) | 0x100;
    }
    if (puVar7 == (uint *)0x0) goto LAB_c048905a;
    puVar7 = (uint *)0x0;
  }
  else {
    puStack_50 = (uint *)0x0;
    puVar7 = puVar5;
LAB_c04891dc:
    free_percpu(puVar4[0x18]);
    puVar24 = (uint *)0x0;
    puVar6 = (uint *)0x0;
    puVar19 = (undefined1 *)0x0;
    puVar20 = (ushort *)0x0;
    puVar4[0x18] = 0;
    puStack_54 = (undefined1 *)0x0;
LAB_c0488fea:
    destroy_swap_extents(puVar4);
    puVar4[0x21] = 0;
    *puVar4 = 0;
    vfree(puStack_54);
    vfree(puVar19);
    if (puVar6 != (uint *)0x0) {
      if ((puVar20 != (ushort *)0x0) && ((*puVar20 & 0xf000) == 0x8000)) {
        puVar9 = puVar20 + 0x32;
        puVar20 = (ushort *)0x0;
        up_write(puVar9);
      }
      filp_close(puVar6,0);
    }
    if (puVar24 == (uint *)0x0) goto LAB_c048905a;
    if ((uint *)0xfffff000 < puVar24) goto LAB_c048905a;
  }
  if ((int)(puVar24[5] << 0x1f) < 0) {
    puVar24 = (uint *)(puVar24[5] - 1);
  }
  puVar4 = puVar24 + 4;
  HintPreloadData(puVar4);
  do {
    ExclusiveAccess(puVar4);
    uVar11 = *puVar4;
    bVar2 = (bool)hasExclusiveAccess(puVar4);
  } while (!bVar2);
  *puVar4 = uVar11 - 1;
  if (uVar11 - 1 == 0) {
    __put_page(puVar24);
  }
LAB_c048905a:
  if (puStack_50 != (uint *)0x0) {
    putname(puStack_50);
  }
  if ((puVar20 != (ushort *)0x0) && ((*puVar20 & 0xf000) == 0x8000)) {
    up_write(puVar20 + 0x32);
  }
  return puVar7;
}
