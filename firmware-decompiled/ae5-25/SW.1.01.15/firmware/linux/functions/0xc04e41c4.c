// 功能：执行 FUSE ioctl：分配 FUSE 请求和参数/输出缓冲，按 ioctl 命令与参数编码输入数据，依据 unrestricted 模式选择传参方式，发送后回写结果并释放临时内存。
// 名称：fuse_do_ioctl
// 地址：0xc04e41c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint fuse_do_ioctl(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  size_t __n;
  int *piVar15;
  uint uVar16;
  bool bVar17;
  uint auStack_b0 [3];
  int *piStack_a4;
  undefined4 *puStack_a0;
  uint uStack_9c;
  int iStack_98;
  undefined4 *puStack_94;
  undefined4 *puStack_90;
  uint uStack_8c;
  int *piStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  int iStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined1 auStack_60 [8];
  int iStack_58;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;

  piVar12 = *(int **)(param_1 + 0x78);
  iStack_98 = *piVar12;
  piStack_88 = piVar12;
  mmioset(&iStack_48,0,0x20);
  iStack_48 = piVar12[4];
  iStack_44 = piVar12[5];
  uStack_40 = param_4 | 8;
  uStack_34 = 0;
  uStack_3c = param_2;
  uStack_38 = param_3;
  piVar12 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  puStack_a0 = (undefined4 *)__get_free_pages(0x24000c0,0);
  if (piVar12 == (int *)0x0 || puStack_a0 == (undefined4 *)0x0) {
    free_pages(puStack_a0,0);
    kfree(piVar12);
    return 0xfffffff4;
  }
  uStack_84 = param_4 & 2;
  if (uStack_84 == 0) {
    puStack_a0[1] = (param_2 & 0x3fffffff) >> 0x10;
    bVar17 = (param_2 & 0x40000000) != 0;
    puStack_94 = puStack_a0;
    if (!bVar17) {
      puStack_94 = (undefined4 *)0x0;
    }
    uVar14 = (uint)bVar17;
    *puStack_a0 = param_3;
    if ((int)param_2 < 0) {
      uVar16 = 1;
      puStack_90 = puStack_a0;
    }
    else {
      uVar16 = 0;
      puStack_90 = (undefined4 *)0x0;
    }
  }
  else {
    uVar14 = 0;
    uVar16 = 0;
    puStack_94 = (undefined4 *)0x0;
    puStack_90 = (undefined4 *)0x0;
  }
  uStack_8c = (uint)auStack_b0 & 0xffffe000;
  uVar9 = 0;
  piStack_a4 = piVar12;
  if (uVar14 == 0) goto LAB_c04e4558;
LAB_c04e425c:
  uStack_30 = 0;
  puVar6 = puStack_94;
  do {
    piVar12 = puVar6 + 1;
    puVar6 = puVar6 + 2;
    uStack_30 = uStack_30 + *piVar12;
  } while (puVar6 != puStack_94 + uVar14 * 2);
  if (uVar16 == 0) {
    uStack_9c = 0x1000;
    uStack_2c = 0;
    goto LAB_c04e4298;
  }
LAB_c04e4278:
  uStack_2c = 0;
  puVar6 = puStack_90;
  do {
    piVar12 = puVar6 + 1;
    puVar6 = puVar6 + 2;
    uStack_2c = uStack_2c + *piVar12;
  } while (puStack_90 + uVar16 * 2 != puVar6);
  uStack_9c = uStack_2c;
  if (uStack_2c < 0x1000) {
    uStack_9c = 0x1000;
  }
LAB_c04e4298:
  uVar10 = uStack_9c;
  if (uStack_9c < uStack_30) {
    uVar10 = uStack_30;
  }
  uVar13 = uVar10 + 0xfff >> 0xc;
  uVar11 = uStack_30;
  uVar7 = uVar16;
  if (uVar10 + 0xfff < 0x21000) {
    do {
      if (uVar9 < uVar13) {
        piVar12 = piStack_a4 + uVar9;
        do {
          iVar3 = __alloc_pages_nodemask(0x24000c2,0,&DAT_c0834478);
          *piVar12 = iVar3;
          if (iVar3 == 0) goto LAB_c04e42e4;
          uVar9 = uVar9 + 1;
          piVar12 = piVar12 + 1;
        } while (uVar13 != uVar9);
        uVar10 = fuse_get_req(iStack_98,uVar13);
        piVar12 = piStack_a4;
        if (0xfffff000 < uVar10) {
          __n = uVar13 << 2;
          free_pages(puStack_a0,0);
          goto LAB_c04e42fc;
        }
        __n = uVar9 * 4;
        mmiocpy(*(void **)(uVar10 + 0xe0),piStack_a4,__n);
        *(uint *)(uVar10 + 0xf8) = uVar9;
LAB_c04e4380:
        uVar13 = 0;
        do {
          *(int *)(*(int *)(uVar10 + 0xe4) + uVar13 * 8) =
               0x1000 - *(int *)(*(int *)(uVar10 + 0xe4) + uVar13 * 8 + 4);
          uVar13 = uVar13 + 1;
          uVar16 = uVar10;
        } while (uVar13 < uVar9);
      }
      else {
        uVar10 = fuse_get_req(iStack_98,uVar9);
        piVar12 = piStack_a4;
        if (0xfffff000 < uVar10) {
          free_pages(puStack_a0,0);
          if (uVar9 == 0) goto LAB_c04e430c;
          goto LAB_c04e42f8;
        }
        __n = uVar9 << 2;
        mmiocpy(*(void **)(uVar10 + 0xe0),piStack_a4,__n);
        *(uint *)(uVar10 + 0xf8) = uVar9;
        uVar16 = uVar10;
        if (uVar9 != 0) goto LAB_c04e4380;
      }
      *(undefined4 *)(uVar16 + 0x2c) = 0x27;
      iVar3 = piStack_88[6];
      iVar8 = piStack_88[7];
      *(int **)(uVar16 + 0x5c) = &iStack_48;
      *(undefined4 *)(uVar16 + 0x54) = 1;
      *(int *)(uVar16 + 0x38) = iVar3;
      *(int *)(uVar16 + 0x3c) = iVar8;
      *(undefined4 *)(uVar16 + 0x58) = 0x20;
      if (uVar11 != 0) {
        *(uint *)(uVar16 + 0x60) = uVar11;
        *(byte *)(uVar16 + 0x50) = *(byte *)(uVar16 + 0x50) | 1;
        *(undefined4 *)(uVar16 + 0x54) = 2;
        auStack_b0[0] = uVar11;
        iov_iter_init(auStack_60,1,puStack_94,uVar14);
        if (iStack_58 != 0) {
          uVar14 = 0;
          piVar15 = piStack_a4 + -1;
          do {
            if (uVar9 == uVar14) {
              warn_slowpath_null("fs/fuse/file.c",0xa15,0x1000,auStack_60);
              break;
            }
            piVar15 = piVar15 + 1;
            iVar3 = copy_page_from_iter(*piVar15,0);
            piVar12 = piStack_a4;
            if (iVar3 != 0x1000) {
              if (iStack_58 != 0) {
                if (uVar16 == 0) goto LAB_c04e46e6;
                fuse_put_request(iStack_98,uVar16);
                uVar10 = 0xfffffff2;
                goto LAB_c04e45ec;
              }
              break;
            }
            uVar14 = uVar14 + 1;
          } while (iStack_58 != 0);
        }
      }
      iVar3 = iStack_98;
      *(undefined4 *)(uVar16 + 0x84) = 2;
      *(uint *)(uVar16 + 0x90) = uStack_9c;
      *(byte *)(uVar16 + 0x80) = *(byte *)(uVar16 + 0x80) & 0xfc | 3;
      *(undefined4 *)(uVar16 + 0x88) = 0x10;
      *(uint **)(uVar16 + 0x8c) = &uStack_70;
      fuse_request_send(iStack_98,uVar16);
      uVar10 = *(uint *)(uVar16 + 0x74);
      uVar11 = *(uint *)(uVar16 + 0x90);
      fuse_put_request(iVar3,uVar16);
      uVar16 = uStack_64;
      uVar14 = uStack_68;
      piVar12 = piStack_a4;
      if (uVar10 != 0) goto LAB_c04e42ea;
      if (-1 < iStack_6c << 0x1d) {
        if (uStack_2c < uVar11) {
          uVar10 = 0xfffffffb;
          goto LAB_c04e42ea;
        }
        auStack_b0[0] = uVar11;
        iov_iter_init(auStack_60,0,puStack_90,uVar7);
        if (iStack_58 == 0) goto LAB_c04e470c;
        piVar15 = piVar12 + -1;
        uVar14 = 0;
        if (uVar9 != 0) goto LAB_c04e46ca;
        goto LAB_c04e46fc;
      }
      if (uStack_84 == 0) {
        uVar10 = 0xfffffffb;
        goto LAB_c04e42ea;
      }
      uVar7 = uStack_64;
      if (uStack_64 < 0x101) {
        uVar7 = uStack_68;
      }
      if ((0x100 < uVar7) || (uVar7 = uStack_68 + uStack_64, 0x100 < uVar7)) break;
      iVar8 = *piStack_a4;
      *(int *)(*(int *)(uStack_8c + 0xc) + 0x468) = *(int *)(*(int *)(uStack_8c + 0xc) + 0x468) + 1;
      puVar6 = (undefined4 *)((iVar8 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000);
      if (*(uint *)(iVar3 + 0xbc) < 0x10) {
        if (uVar11 != uVar7 * 8) goto LAB_c04e44c8;
        mmiocpy(puStack_a0,puVar6,uVar11);
      }
      else if (uVar11 == uVar7 * 0x10) {
        if (uVar7 != 0) {
          puVar5 = puStack_a0;
          do {
            uStack_80 = *puVar6;
            uStack_7c = 0;
            uStack_9c = uVar9;
            if (puVar6[1] != 0) goto LAB_c04e44c8;
            uStack_78 = puVar6[2];
            uStack_74 = uStack_7c;
            if (puVar6[3] != 0) goto LAB_c04e44c8;
            *puVar5 = uStack_80;
            puVar4 = puVar5 + 2;
            puVar1 = puVar6 + 2;
            puVar6 = puVar6 + 4;
            puVar5[1] = *puVar1;
            puVar5 = puVar4;
          } while (puStack_a0 + uVar7 * 2 != puVar4);
        }
      }
      else {
LAB_c04e44c8:
        uVar10 = 0xfffffffb;
      }
      *(int *)(*(int *)(uStack_8c + 0xc) + 0x468) = *(int *)(*(int *)(uStack_8c + 0xc) + 0x468) + -1
      ;
      if (*(int *)(*(int *)(uStack_8c + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      if (uVar10 != 0) goto LAB_c04e42ea;
      if (uVar14 != 0) {
        uVar10 = 0;
        puVar6 = puStack_a0;
        uVar11 = 0x20000;
        do {
          puVar2 = puVar6 + 1;
          uVar10 = uVar10 + 1;
          puVar6 = puVar6 + 2;
          if (uVar11 < *puVar2) goto LAB_c04e42e4;
          uVar11 = uVar11 - *puVar2;
        } while (uVar14 != uVar10);
      }
      puStack_90 = puStack_a0 + uVar14 * 2;
      if (uVar16 != 0) {
        uVar11 = 0;
        uVar10 = 0x20000;
        do {
          iVar3 = uVar11 * 2;
          uVar11 = uVar11 + 1;
          if (uVar10 < (uint)puStack_90[iVar3 + 1]) goto LAB_c04e42e4;
          uVar10 = uVar10 - puStack_90[iVar3 + 1];
        } while (uVar16 != uVar11);
      }
      puStack_94 = puStack_a0;
      if (uVar14 != 0) goto LAB_c04e425c;
LAB_c04e4558:
      uStack_30 = uVar14;
      if (uVar16 != 0) goto LAB_c04e4278;
      uVar13 = 1;
      uStack_9c = 0x1000;
      uVar11 = 0;
      uStack_2c = 0;
      uVar7 = uVar16;
    } while( true );
  }
LAB_c04e42e4:
  uVar10 = 0xfffffff4;
LAB_c04e42ea:
  piVar12 = piStack_a4;
  free_pages(puStack_a0,0);
  if (uVar9 == 0) {
    kfree(piVar12);
    return uVar10;
  }
LAB_c04e42f8:
  __n = uVar9 << 2;
  goto LAB_c04e42fc;
LAB_c04e46fc:
  warn_slowpath_null("fs/fuse/file.c",0xa5d);
LAB_c04e470c:
  free_pages(puStack_a0,0);
  if (uVar9 == 0) {
    kfree(piVar12);
    return uStack_70;
  }
  goto LAB_c04e42fc;
LAB_c04e46ca:
  piVar15 = piVar15 + 1;
  iVar3 = copy_page_to_iter(*piVar15,0,0x1000,auStack_60);
  if (iVar3 == 0x1000) {
    uVar14 = uVar14 + 1;
    if (iStack_58 == 0) goto LAB_c04e45ec;
    if (uVar14 == uVar9) goto LAB_c04e46fc;
    goto LAB_c04e46ca;
  }
  if (iStack_58 != 0) {
LAB_c04e46e6:
    uVar10 = 0xfffffff2;
  }
LAB_c04e45ec:
  free_pages(puStack_a0,0);
LAB_c04e42fc:
  piVar15 = (int *)(__n + (int)piVar12);
  do {
    piVar15 = piVar15 + -1;
    __free_pages(*piVar15,0);
  } while (piVar12 != piVar15);
LAB_c04e430c:
  kfree(piVar12);
  if (uVar10 == 0) {
    return uStack_70;
  }
  return uVar10;
}
