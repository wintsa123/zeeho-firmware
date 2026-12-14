// 功能：对 assoc_array 执行垃圾回收/重建：遍历叶对象调用回调，重建压缩后的节点树并应用编辑，释放旧子树；内存不足返回 -ENOMEM。
// 名称：assoc_array_gc
// 地址：0xc053f8c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 assoc_array_gc(uint *param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  void *__src;
  size_t __n;
  uint *puVar17;
  uint *puVar18;
  uint auStack_2c [2];

  uVar7 = 0;
  if (*param_1 != 0) {
    iVar2 = kmem_cache_alloc(_DAT_c084249c,0x24080c0);
    if (iVar2 != 0) {
      uVar16 = *param_1;
      puVar6 = auStack_2c;
      uVar12 = 0;
      *(uint **)(iVar2 + 8) = param_1;
      *(undefined4 *)(iVar2 + 0xc) = param_2;
      *(undefined4 *)(iVar2 + 0x10) = param_2;
      *(uint **)(iVar2 + 0x80) = param_1;
      auStack_2c[0] = 0;
      *(uint *)(iVar2 + 0x30) = uVar16;
LAB_c053f928:
      if ((int)(uVar16 << 0x1e) < 0) {
        __src = (void *)(uVar16 & 0xfffffffc);
        __n = (((int)((*(int *)((int)__src + 8) - 1U | 0x1f) + 1) >> 5) + 4) * 4;
        puVar3 = (uint *)__kmalloc(__n,0x24000c0);
        if (puVar3 == (uint *)0x0) {
LAB_c053fb0c:
          if (auStack_2c[0] != 0) {
            assoc_array_destroy_subtree_part_0(auStack_2c[0],*(undefined4 *)(iVar2 + 0xc));
          }
          kfree(iVar2);
          return 0xfffffff4;
        }
        mmiocpy(puVar3,__src,__n);
        *puVar3 = uVar12;
        uVar12 = (uint)puVar3 | 3;
        puVar3[1] = *(uint *)((int)__src + 4);
        *puVar6 = uVar12;
        puVar6 = puVar3 + 3;
        uVar16 = *(uint *)((int)__src + 0xc);
      }
      puVar17 = (uint *)(uVar16 & 0xfffffffc);
      puVar3 = (uint *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
      if (puVar3 != (uint *)0x0) {
        *puVar3 = uVar12;
        iVar13 = 0;
        uVar12 = (uint)puVar3 | 1;
        *(char *)(puVar3 + 1) = (char)puVar17[1];
        *puVar6 = uVar12;
joined_r0xc053f99c:
        while (0xf < iVar13) {
          uVar16 = 0;
          puVar18 = puVar3 + 1;
          puVar15 = puVar3 + 0x11;
          iVar13 = 0;
          puVar3[0x12] = 0;
          puVar6 = puVar18;
          do {
            while( true ) {
              puVar6 = puVar6 + 1;
              if (*puVar6 != 0) break;
              iVar13 = iVar13 + 1;
              if (puVar15 == puVar6) goto LAB_c053f9f8;
            }
            if (-1 < (int)(*puVar6 << 0x1f)) {
              uVar16 = uVar16 + 1;
              puVar3[0x12] = uVar16;
            }
          } while (puVar15 != puVar6);
LAB_c053f9f8:
          iVar14 = 0;
          iVar4 = 0;
          puVar6 = puVar18;
          do {
            while( true ) {
              puVar6 = puVar6 + 1;
              uVar12 = *puVar6;
              if ((uVar12 == 0) || (-1 < (int)(uVar12 << 0x1f))) break;
              if ((int)(uVar12 << 0x1e) < 0) {
                uVar5 = *(uint *)((uVar12 & 0xfffffffc) + 0xc) & 0xfffffffc;
                uVar16 = uVar16 + *(int *)(uVar5 + 0x48);
                puVar3[0x12] = uVar16;
                if (iVar13 + 1U < *(uint *)(uVar5 + 0x48)) break;
                if ((uVar12 & 0xfffffffc) != 0) goto LAB_c053faee;
              }
              else {
                uVar5 = uVar12 & 0xfffffffc;
                uVar16 = uVar16 + *(int *)(uVar5 + 0x48);
                puVar3[0x12] = uVar16;
                if (iVar13 + 1U < *(uint *)(uVar5 + 0x48)) break;
              }
              iVar13 = iVar13 + 1;
              puVar8 = (uint *)(uVar5 + 4);
              if (iVar4 <= iVar14) {
                iVar14 = iVar4;
              }
              *puVar6 = 0;
              do {
                puVar8 = puVar8 + 1;
                uVar12 = *puVar8;
                if (uVar12 != 0) {
                  if ((int)(uVar12 << 0x1f) < 0) goto LAB_c053faee;
                  if (puVar3[iVar14 + 2] != 0) {
                    puVar9 = puVar3 + iVar14 + 2;
                    do {
                      puVar9 = puVar9 + 1;
                      iVar14 = iVar14 + 1;
                    } while (*puVar9 != 0);
                  }
                  if (0xf < iVar14) goto LAB_c053faee;
                  iVar10 = iVar14 + 2;
                  iVar13 = iVar13 + -1;
                  iVar14 = iVar14 + 1;
                  puVar3[iVar10] = uVar12;
                }
              } while ((uint *)(uVar5 + 0x44) != puVar8);
              kfree();
              uVar16 = puVar3[0x12];
              iVar4 = iVar4 + 1;
              if (puVar15 == puVar6) goto LAB_c053faa6;
            }
            iVar4 = iVar4 + 1;
          } while (puVar15 != puVar6);
LAB_c053faa6:
          if (iVar13 == 0xf) {
            do {
              puVar18 = puVar18 + 1;
              uVar5 = *puVar18;
              if (uVar5 != 0) {
                if (((int)(uVar5 << 0x1f) < 0) && ((int)(uVar5 << 0x1e) < 0)) {
                  uVar12 = *puVar3;
                  uVar11 = (uint)(byte)puVar3[1];
                  puVar6 = (uint *)(uVar5 & 0xfffffffc);
                  kfree(puVar3);
                  if (uVar12 != 0) {
                    if ((int)(uVar12 << 0x1e) < 0) {
                      puVar3 = (uint *)(uVar12 & 0xfffffffc);
                      uVar12 = *puVar3;
                      *puVar6 = uVar12;
                      uVar11 = puVar3[1];
                      puVar6[1] = uVar11;
                      kfree();
                      if (uVar12 == 0) goto LAB_c053fbaa;
                    }
                    puVar18 = (uint *)(uVar12 & 0xfffffffc);
                    *puVar6 = uVar12;
                    puVar6[1] = uVar11;
                    puVar18[uVar11 + 2] = uVar5;
                    goto LAB_c053faf4;
                  }
LAB_c053fbaa:
                  *puVar6 = 0;
                  puVar6[1] = 0;
                  goto LAB_c053fb38;
                }
                break;
              }
            } while (puVar15 != puVar18);
          }
          uVar12 = *puVar3;
          if (uVar12 == 0) {
LAB_c053fb34:
            uVar5 = auStack_2c[0];
LAB_c053fb38:
            *(uint *)(iVar2 + 0x84) = uVar5;
            assoc_array_apply_edit();
            param_1[1] = uVar16;
            return 0;
          }
          if ((int)(uVar12 << 0x1e) < 0) {
            puVar6 = (uint *)(uVar12 & 0xfffffffc);
            uVar12 = *puVar6;
            if (0x10 < uVar16) goto LAB_c053faf0;
            uVar5 = puVar6[1];
            *puVar3 = uVar12;
            *(char *)(puVar3 + 1) = (char)uVar5;
            kfree();
            if (uVar12 == 0) {
              uVar5 = (uint)puVar3 | 1;
              goto LAB_c053fb38;
            }
            puVar18 = (uint *)(uVar12 & 0xfffffffc);
            puVar18[uVar5 + 2] = (uint)puVar3 | 1;
          }
          else {
LAB_c053faf0:
            puVar18 = (uint *)(uVar12 & 0xfffffffc);
          }
LAB_c053faf4:
          uVar5 = *puVar17;
          if ((int)(uVar5 << 0x1e) < 0) {
            puVar6 = (uint *)(uVar5 & 0xfffffffc);
            uVar5 = *puVar6;
            uVar11 = puVar6[1];
            if (uVar5 == 0) goto LAB_c053fb34;
          }
          else {
            uVar11 = (uint)(byte)puVar17[1];
            if (uVar5 == 0) {
LAB_c053faee:
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(2,0xc053faee);
              (*pcVar1)();
            }
          }
          puVar17 = (uint *)(uVar5 & 0xfffffffc);
          puVar3 = puVar18;
          iVar13 = uVar11 + 1;
        }
        iVar14 = iVar13 + 2;
        uVar16 = puVar17[iVar14];
        if (uVar16 != 0) {
          if ((int)(uVar16 << 0x1f) < 0) goto LAB_c053fae4;
          iVar4 = (*param_3)(uVar16 & 0xfffffffe,param_4);
          if (iVar4 != 0) {
            puVar3[iVar14] = uVar16;
          }
        }
        iVar13 = iVar13 + 1;
        goto joined_r0xc053f99c;
      }
      goto LAB_c053fb0c;
    }
    uVar7 = 0xfffffff4;
  }
  return uVar7;
LAB_c053fae4:
  puVar6 = puVar3 + iVar14;
  goto LAB_c053f928;
}
