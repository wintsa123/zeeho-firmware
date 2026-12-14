// 功能：完整克隆 bio：按源 bio 的向量数量分配新的 bio 和独立 bvec 数组，复制读写标志与扇区范围，逐段复制 bvec 并按源偏移裁剪首尾长度，最后继承 blkcg 关联；分配失败返回空指针。
// 名称：bio_clone_bioset
// 地址：0xc05189b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int bio_clone_bioset(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;

  uVar3 = *(uint *)(param_1 + 0xc) >> 0x1d;
  if (uVar3 - 2 < 3) {
    iVar4 = 1;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x20);
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x28);
    if (uVar5 != 0) {
      iVar4 = 0;
      do {
        iVar2 = *(int *)(param_1 + 0x58);
        iVar4 = iVar4 + 1;
        uVar12 = *(int *)(iVar11 * 0xc + iVar2 + 4) - iVar13;
        if (uVar5 <= uVar12) {
          uVar12 = uVar5;
        }
        if (uVar3 - 2 < 3) {
          uVar5 = uVar5 - uVar12;
LAB_c0518b6c:
          if (uVar5 == 0) goto LAB_c05189d4;
        }
        else {
          if ((uVar5 < uVar12) && (DAT_c08347ae == '\0')) {
            DAT_c08347ae = '\x01';
            warn_slowpath_fmt("include/linux/bvec.h",0x49);
          }
          if (uVar12 != 0) {
            do {
              uVar3 = uVar5;
              if (uVar12 <= uVar5) {
                uVar3 = uVar12;
              }
              iVar8 = *(int *)(iVar11 * 0xc + iVar2 + 4);
              uVar16 = iVar8 - iVar13;
              if (uVar3 <= uVar16) {
                uVar16 = uVar3;
              }
              iVar13 = iVar13 + uVar16;
              uVar12 = uVar12 - uVar16;
              uVar5 = uVar5 - uVar16;
              if (iVar8 == iVar13) {
                iVar11 = iVar11 + 1;
                iVar13 = 0;
              }
            } while (uVar12 != 0);
            goto LAB_c0518b6c;
          }
        }
        uVar3 = *(uint *)(param_1 + 0xc) >> 0x1d;
      } while( true );
    }
    iVar4 = 0;
  }
LAB_c05189d4:
  iVar4 = bio_alloc_bioset(param_2,iVar4,param_3);
  if (iVar4 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(param_1 + 4);
  uVar5 = *(uint *)(param_1 + 0xc);
  *(uint *)(iVar4 + 0xc) = uVar5;
  uVar9 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar4 + 0x1c) = uVar9;
  uVar3 = *(uint *)(param_1 + 0x20);
  *(uint *)(iVar4 + 0x20) = uVar3;
  if ((int)uVar5 < 0) {
    if (uVar5 >> 0x1d == 4) {
      uVar1 = *(ushort *)(iVar4 + 0x50);
      puVar6 = *(undefined4 **)(param_1 + 0x58);
      *(ushort *)(iVar4 + 0x50) = uVar1 + 1;
      puVar10 = (undefined4 *)((uint)uVar1 * 0xc + *(int *)(iVar4 + 0x58));
      uVar9 = puVar6[1];
      uVar7 = puVar6[2];
      *puVar10 = *puVar6;
      puVar10[1] = uVar9;
      puVar10[2] = uVar7;
      goto LAB_c0518a1e;
    }
  }
  else if (1 < uVar5 >> 0x1d) goto LAB_c0518a1e;
  iVar11 = *(int *)(param_1 + 0x24);
  iVar13 = *(int *)(param_1 + 0x28);
joined_r0xc0518a38:
  if (uVar3 != 0) {
    do {
      iVar8 = (uint)*(ushort *)(iVar4 + 0x50) * 0xc;
      iVar14 = *(int *)(param_1 + 0x58) + iVar11 * 0xc;
      uVar9 = *(undefined4 *)(*(int *)(param_1 + 0x58) + iVar11 * 0xc);
      iVar2 = *(int *)(iVar4 + 0x58) + iVar8;
      iVar15 = *(int *)(iVar14 + 8);
      uVar5 = *(int *)(iVar14 + 4) - iVar13;
      *(ushort *)(iVar4 + 0x50) = *(ushort *)(iVar4 + 0x50) + 1;
      *(undefined4 *)(*(int *)(iVar4 + 0x58) + iVar8) = uVar9;
      if (uVar3 <= uVar5) {
        uVar5 = uVar3;
      }
      *(uint *)(iVar2 + 4) = uVar5;
      *(int *)(iVar2 + 8) = iVar13 + iVar15;
      if ((*(uint *)(param_1 + 0xc) >> 0x1d) - 2 < 3) {
        uVar3 = uVar3 - uVar5;
        goto joined_r0xc0518a38;
      }
      iVar2 = *(int *)(param_1 + 0x58);
      if ((uVar3 < uVar5) && (DAT_c08347ae == '\0')) {
        DAT_c08347ae = '\x01';
        warn_slowpath_fmt("include/linux/bvec.h",0x49,"Attempted to advance past end of bvec iter\n"
                         );
      }
    } while (uVar5 == 0);
    do {
      uVar12 = uVar3;
      if (uVar5 <= uVar3) {
        uVar12 = uVar5;
      }
      iVar8 = *(int *)(iVar11 * 0xc + iVar2 + 4);
      uVar16 = iVar8 - iVar13;
      if (uVar16 <= uVar12) {
        uVar12 = uVar16;
      }
      iVar13 = iVar13 + uVar12;
      uVar5 = uVar5 - uVar12;
      uVar3 = uVar3 - uVar12;
      if (iVar8 == iVar13) {
        iVar11 = iVar11 + 1;
        iVar13 = 0;
      }
    } while (uVar5 != 0);
    goto joined_r0xc0518a38;
  }
LAB_c0518a1e:
  bio_clone_blkcg_association(iVar4,param_1);
  return iVar4;
}
