// 功能：在 kernfs_mutex 已持有时生成从根/基准节点到目标节点的路径：沿 parent 指针求深度与最近公共祖先，不同根时 warn_slowpath_null 返回 -EINVAL(-22)；用 strlcpy 逐段追加 '/', '..' 和节点名到缓冲，返回累计写入长度，超长按 strlcpy 语义截断。
// 名称：kernfs_path_from_node_locked
// 地址：0xc04cc53c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint kernfs_path_from_node_locked(uint param_1,uint param_2,undefined1 *param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  bool bVar15;
  undefined4 uStack_24;

  uStack_24 = 0x2e2e2f;
  if (param_2 == 0) {
    uVar6 = *(uint *)(param_1 + 8);
    if (*(uint *)(param_1 + 8) == 0) {
      uVar6 = param_1;
    }
    param_2 = **(uint **)(uVar6 + 0x30);
  }
  if (param_2 == param_1) {
    uVar6 = strlcpy(param_3,&DAT_c0757da8,param_4);
    return uVar6;
  }
  uVar12 = *(uint *)(param_2 + 8);
  uVar6 = *(uint *)(param_1 + 8);
  if (uVar12 == 0) {
    uVar10 = param_2;
  }
  else {
    uVar10 = uVar12;
  }
  if (uVar6 == 0) {
    uVar9 = param_1;
  }
  else {
    uVar9 = uVar6;
  }
  puVar14 = *(uint **)(uVar9 + 0x30);
  if (*(uint **)(uVar10 + 0x30) != puVar14) goto LAB_c04cc734;
  uVar9 = *puVar14;
  uVar10 = uVar6;
  if (param_2 == uVar9 || uVar12 == 0) {
    if (uVar6 != 0) {
      uVar10 = 1;
    }
    uVar2 = 0;
    if (param_1 != uVar9 && uVar6 != 0) goto LAB_c04cc5ca;
LAB_c04cc71a:
    uVar9 = uVar12;
    uVar4 = uVar6;
LAB_c04cc602:
    for (; uVar9 != uVar4; uVar9 = *(uint *)(uVar9 + 8)) {
      uVar4 = *(uint *)(uVar4 + 8);
    }
  }
  else {
    uVar2 = 0;
    uVar7 = uVar12;
    do {
      puVar1 = (uint *)(uVar7 + 8);
      uVar2 = uVar2 + 1;
      bVar15 = uVar9 != uVar7;
      uVar7 = *puVar1;
    } while (bVar15 && *puVar1 != 0);
    uVar9 = *puVar14;
    if (uVar6 != 0) {
      uVar10 = 1;
    }
    if (param_1 == uVar9) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar10 & 1;
    }
    if (uVar7 == 0) {
      uVar7 = 0;
      if (uVar2 == 0) goto LAB_c04cc71a;
LAB_c04cc5e2:
      uVar9 = uVar12;
      while (uVar2 = uVar2 - 1, uVar2 != uVar7) {
        uVar9 = *(uint *)(uVar9 + 8);
      }
      uVar4 = param_1;
    }
    else {
LAB_c04cc5ca:
      uVar7 = 0;
      uVar3 = uVar6;
      do {
        uVar4 = *(uint *)(uVar3 + 8);
        uVar7 = uVar7 + 1;
        bVar15 = uVar3 != uVar9;
        uVar3 = uVar4;
      } while (bVar15 && uVar4 != 0);
      if (uVar7 < uVar2) goto LAB_c04cc5e2;
      if (uVar7 != uVar2) {
        uVar4 = uVar6;
      }
      if (uVar7 <= uVar2) goto LAB_c04cc71a;
      while (uVar7 = uVar7 - 1, uVar2 < uVar7) {
        uVar4 = *(uint *)(uVar4 + 8);
      }
      uVar9 = param_2;
    }
    if (uVar9 != uVar4) {
      uVar9 = *(uint *)(uVar9 + 8);
      uVar4 = *(uint *)(uVar4 + 8);
      goto LAB_c04cc602;
    }
  }
  if (uVar4 == 0) {
LAB_c04cc734:
    warn_slowpath_null("fs/kernfs/dir.c",0x85);
    return 0xffffffea;
  }
  if (param_1 == uVar4) {
    uVar10 = 0;
  }
  else {
    uVar10 = uVar10 & 1;
  }
  iVar8 = 0;
  if (uVar10 == 0) {
    iVar11 = -1;
  }
  else {
    do {
      iVar11 = iVar8;
      puVar14 = (uint *)(uVar6 + 8);
      bVar15 = uVar6 != uVar4;
      iVar8 = iVar11 + 1;
      uVar6 = *puVar14;
    } while (*puVar14 != 0 && bVar15);
  }
  if (param_2 == uVar4 || uVar12 == 0) {
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = 0;
    }
  }
  else {
    iVar8 = 0;
    do {
      puVar14 = (uint *)(uVar12 + 8);
      bVar15 = uVar12 != uVar4;
      iVar8 = iVar8 + 1;
      uVar12 = *puVar14;
    } while (*puVar14 != 0 && bVar15);
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = 0;
    }
    iVar13 = 0;
    uVar6 = 0;
    if (iVar8 != 0) {
      do {
        iVar5 = 0;
        if (uVar6 < param_4) {
          iVar5 = param_4 - uVar6;
        }
        iVar13 = iVar13 + 1;
        iVar5 = strlcpy(param_3 + uVar6,&uStack_24,iVar5);
        uVar6 = uVar6 + iVar5;
      } while (iVar13 != iVar8);
      goto LAB_c04cc68a;
    }
  }
  uVar6 = 0;
LAB_c04cc68a:
  if (-1 < iVar11) {
    do {
      uVar12 = param_1;
      if (0 < iVar11) {
        iVar8 = 0;
        do {
          iVar8 = iVar8 + 1;
          uVar12 = *(uint *)(uVar12 + 8);
        } while (iVar8 != iVar11);
      }
      if (uVar6 < param_4) {
        iVar8 = param_4 - uVar6;
      }
      else {
        iVar8 = 0;
      }
      iVar8 = strlcpy(param_3 + uVar6,&DAT_c0757da8,iVar8);
      uVar6 = uVar6 + iVar8;
      if (uVar6 < param_4) {
        iVar8 = param_4 - uVar6;
      }
      else {
        iVar8 = 0;
      }
      iVar8 = strlcpy(param_3 + uVar6,*(undefined4 *)(uVar12 + 0xc),iVar8);
      bVar15 = iVar11 != 0;
      uVar6 = uVar6 + iVar8;
      iVar11 = iVar11 + -1;
    } while (bVar15);
  }
  return uVar6;
}
