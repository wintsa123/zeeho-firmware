// 功能：功能未能确认；SquashFS的查找路径（squashfs_lookup），调用 kmem_cache_alloc、squashfs_read_metadata、d_splice_alias。
// 名称：squashfs_lookup
// 地址：0xc04d3f3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int squashfs_lookup(int param_1,int param_2)

{
  int iVar1;
  ushort *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *__dest;
  uint uVar6;
  size_t __n;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  byte *__src;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  int iStack_6c;
  uint uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;

  uStack_48 = *(uint *)(param_1 + -0x30);
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  iStack_40 = *(uint *)(param_1 + -0x38) + *(uint *)(iVar1 + 0x48);
  iStack_3c = *(int *)(param_1 + -0x34) +
              *(int *)(iVar1 + 0x4c) +
              (uint)CARRY4(*(uint *)(param_1 + -0x38),*(uint *)(iVar1 + 0x48));
  __n = *(size_t *)(param_2 + 0x1c);
  __src = *(byte **)(param_2 + 0x20);
  puVar2 = (ushort *)kmem_cache_alloc(_DAT_c08424b8,0x24000c0);
  if (puVar2 == (ushort *)0x0) {
    printk(&DAT_c0758534);
    iVar8 = -0xc;
  }
  else {
    if ((int)__n < 0x101) {
      iStack_38 = *(int *)(param_1 + -0x18);
      uStack_34 = *(uint *)(param_1 + -0x14);
      iVar10 = *(int *)(param_1 + 0x1c);
      uStack_44 = *(undefined4 *)(param_1 + -0x10);
      iVar8 = *(int *)(iVar10 + 600);
      iVar7 = *(int *)(param_1 + -0xc);
      piVar3 = (int *)kmem_cache_alloc(_DAT_c08424bc,0x24000c0);
      if (piVar3 == (int *)0x0) {
        printk(&DAT_c0758704);
        uVar11 = 3;
        iVar8 = 0;
      }
      else {
        __dest = (char *)((int)piVar3 + 0x10d);
        strncpy(__dest,(char *)__src,__n);
        __dest[__n] = '\0';
        if (iVar7 < 1) {
          uVar11 = 3;
          iVar8 = 0;
          iStack_6c = 0;
        }
        else {
          iVar12 = 0;
          iStack_6c = 0;
          do {
            iVar5 = squashfs_read_metadata(iVar10,piVar3,&iStack_38,&uStack_44,0xc);
            iVar12 = iVar12 + 1;
            if ((iVar5 < 0) || (iVar5 = piVar3[2], uVar11 = iVar5 + 1, 0x100 < uVar11)) {
LAB_c04d4084:
              uVar11 = iStack_6c + 3;
              iVar8 = (int)uVar11 >> 0x1f;
              goto LAB_c04d4092;
            }
            iVar4 = squashfs_read_metadata(iVar10,piVar3 + 3,&iStack_38,&uStack_44,uVar11);
            if (iVar4 < 0) goto LAB_c04d4084;
            *(undefined1 *)((int)piVar3 + iVar5 + 0xd) = 0;
            iVar5 = strcmp((char *)(piVar3 + 3),__dest);
            if (0 < iVar5) goto LAB_c04d4084;
            uVar11 = *(uint *)(iVar8 + 0x48);
            iStack_6c = *piVar3;
            iStack_40 = uVar11 + piVar3[1];
            iStack_3c = *(int *)(iVar8 + 0x4c) + (uint)CARRY4(uVar11,piVar3[1]);
          } while (iVar7 != iVar12);
          uVar11 = iStack_6c + 3;
          iVar8 = (int)uVar11 >> 0x1f;
        }
LAB_c04d4092:
        uVar6 = iStack_6c + uStack_48;
        uStack_48 = uVar6 & 0x1fff;
        if (-1 < (int)-uVar6) {
          uStack_48 = -(uVar6 * -0x80000 >> 0x13);
        }
        kfree(piVar3);
      }
      iVar7 = *(int *)(param_1 + 0x34);
      bVar13 = uVar11 < *(uint *)(param_1 + 0x30);
      if ((int)((iVar8 - iVar7) - (uint)bVar13) < 0 ==
          (SBORROW4(iVar8,iVar7) != SBORROW4(iVar8 - iVar7,(uint)bVar13))) {
LAB_c04d418e:
        uVar9 = 0;
LAB_c04d4190:
        kfree(puVar2);
        iVar1 = d_splice_alias(uVar9,param_2);
        return iVar1;
      }
      while (iVar8 = squashfs_read_metadata
                               (*(undefined4 *)(param_1 + 0x1c),&iStack_38,&iStack_40,&uStack_48,0xc
                               ), -1 < iVar8) {
        uVar11 = uVar11 + 0xc;
        if (0x100 < iStack_38 + 1U) {
LAB_c04d4216:
          iVar8 = -5;
          break;
        }
        iVar7 = iStack_38;
        if (iStack_38 != -1) {
          while( true ) {
            iVar8 = squashfs_read_metadata
                              (*(undefined4 *)(param_1 + 0x1c),puVar2,&iStack_40,&uStack_48,8);
            if (iVar8 < 0) goto LAB_c04d41f0;
            uVar6 = puVar2[3] + 1;
            if (0x100 < uVar6) goto LAB_c04d4216;
            uVar11 = uVar11 + 8 + uVar6;
            iVar8 = squashfs_read_metadata
                              (*(undefined4 *)(param_1 + 0x1c),puVar2 + 4,&iStack_40,&uStack_48,
                               uVar6);
            if (iVar8 < 0) goto LAB_c04d41f0;
            if (*__src < (byte)puVar2[4]) goto LAB_c04d418e;
            if ((__n == uVar6) &&
               (iVar8 = strncmp((char *)__src,(char *)(puVar2 + 4),__n), iVar8 == 0)) {
              uVar9 = squashfs_iget(*(undefined4 *)(param_1 + 0x1c),iStack_30 + (short)puVar2[1],
                                    uStack_34 * 0x10000 + (uint)*puVar2,
                                    (uStack_34 >> 0x10) +
                                    (uint)CARRY4(uStack_34 * 0x10000,(uint)*puVar2),
                                    iStack_30 + (short)puVar2[1]);
              goto LAB_c04d4190;
            }
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
          }
        }
        iVar7 = *(int *)(param_1 + 0x34);
        iVar8 = (int)uVar11 >> 0x1f;
        bVar13 = uVar11 < *(uint *)(param_1 + 0x30);
        if ((int)((iVar8 - iVar7) - (uint)bVar13) < 0 ==
            (SBORROW4(iVar8,iVar7) != SBORROW4(iVar8 - iVar7,(uint)bVar13))) goto LAB_c04d418e;
      }
LAB_c04d41f0:
      printk(&DAT_c0758570,*(undefined4 *)(param_1 + -0x30),
             *(uint *)(param_1 + -0x38) + *(uint *)(iVar1 + 0x48),
             *(int *)(param_1 + -0x34) +
             *(int *)(iVar1 + 0x4c) +
             (uint)CARRY4(*(uint *)(param_1 + -0x38),*(uint *)(iVar1 + 0x48)),
             *(undefined4 *)(param_1 + -0x30));
    }
    else {
      iVar8 = -0x24;
    }
    kfree(puVar2);
  }
  return iVar8;
}
