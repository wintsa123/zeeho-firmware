// 功能：目录读取（readdir）实现：持全局锁遍历 yaffs_obj 的子对象链表，按 ctx->pos 跳过已读项，逐项调用 VFS 填充回调传入名称、inode 号与 d_type，用临时缓存节点链表保证遍历期间对象存续并同步目录偏移。
// 名称：yaffs_iterate
// 地址：0xc04ee774
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 yaffs_iterate(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iStack_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  undefined4 *puStack_130;
  undefined *puStack_12c;
  char acStack_128 [260];

  iVar10 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0x120);
  iVar6 = *(int *)(iVar10 + 8);
  iStack_13c = iVar6;
  yaffs_gross_lock(iVar6);
  *(undefined4 *)(*(int *)(iVar6 + 0xac) + 0x30) =
       *(undefined4 *)(((uint)&iStack_158 & 0xffffe000) + 0xc);
  iVar6 = *(int *)(iVar10 + 8);
  piVar1 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x2400040);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xfffffff4;
    goto LAB_c04ee90a;
  }
  *piVar1 = iVar6;
  piVar1[1] = iVar10;
  if ((int *)(iVar10 + 0x68) == *(int **)(iVar10 + 0x68)) {
    iVar10 = 0;
  }
  else {
    iVar10 = *(int *)(iVar10 + 0x68) + -0x20;
  }
  piVar1[2] = iVar10;
  piVar7 = piVar1 + 3;
  piVar1[3] = (int)piVar7;
  piVar1[4] = (int)piVar7;
  iVar10 = *(int *)(iVar6 + 0xac);
  piVar9 = (int *)(iVar10 + 0x28);
  iVar6 = *piVar9;
  *(int **)(iVar6 + 4) = piVar7;
  piVar1[3] = iVar6;
  piVar1[4] = (int)piVar9;
  *(int **)(iVar10 + 0x28) = piVar7;
  iVar6 = param_2[2];
  iVar10 = param_2[3];
  if (iVar6 == 0 && iVar10 == 0) {
    uStack_148 = 4;
    iStack_150 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0x24);
    iStack_14c = 0;
    iStack_158 = iVar6;
    iStack_154 = iVar10;
    iVar6 = (*(code *)*param_2)(param_2,".",1);
    if (iVar6 == 0) {
      param_2[2] = 1;
      param_2[3] = 0;
      goto LAB_c04ee952;
    }
  }
  else {
    if (iVar10 == 0 && iVar6 == 1) {
LAB_c04ee952:
      iStack_150 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x10) + 0x28) + 0x24);
      uStack_148 = 4;
      iStack_158 = 1;
      iStack_154 = 0;
      iStack_14c = 0;
      iVar6 = (*(code *)*param_2)(param_2,&DAT_c0755e34,2);
      if (iVar6 != 0) goto LAB_c04ee8ee;
      param_2[2] = 2;
      param_2[3] = 0;
    }
    iVar6 = piVar1[2];
    if (iVar6 != 0) {
      uVar11 = 1;
      puStack_130 = &DAT_c081a3bc;
      puStack_12c = &DAT_c075a8c8;
      do {
        iVar10 = param_2[3];
        uVar11 = uVar11 + 1;
        if ((int)(-(uint)(uVar11 < (uint)param_2[2]) - iVar10) < 0 ==
            (SBORROW4(0,iVar10) != SBORROW4(-iVar10,(uint)(uVar11 < (uint)param_2[2])))) {
          iVar10 = yaffs_get_obj_inode(iVar6);
          uVar2 = yaffs_get_obj_type(iVar6);
          yaffs_get_obj_name(iVar6,acStack_128,0x100);
          if ((int)(puStack_130[1] << 0x1e) < 0) {
            uVar4 = yaffs_get_obj_inode(iVar6);
            printk(puStack_12c,acStack_128,uVar4);
          }
          yaffs_gross_unlock(iStack_13c);
          sVar3 = strlen(acStack_128);
          iStack_158 = param_2[2];
          iStack_154 = param_2[3];
          iStack_150 = iVar10;
          iStack_14c = iVar10 >> 0x1f;
          uStack_148 = uVar2;
          iStack_138 = iStack_158;
          iStack_134 = iStack_154;
          iVar6 = (*(code *)*param_2)(param_2,acStack_128,sVar3);
          if (iVar6 == 0) {
            yaffs_gross_lock(iStack_13c);
            uVar8 = param_2[2];
            param_2[2] = uVar8 + 1;
            param_2[3] = param_2[3] + (uint)(0xfffffffe < uVar8);
            uVar8 = *(uint *)(param_1 + 0x30);
            *(uint *)(param_1 + 0x30) = uVar8 + 1;
            iVar10 = piVar1[2];
            *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uint)(0xfffffffe < uVar8);
            if (iVar10 != 0) goto LAB_c04ee832;
LAB_c04ee8ea:
            piVar1[2] = 0;
          }
          else {
            yaffs_gross_lock(iStack_13c);
          }
          break;
        }
        iVar10 = piVar1[2];
        if (iVar10 == 0) goto LAB_c04ee8ea;
LAB_c04ee832:
        iVar5 = piVar1[1] + 0x68;
        if ((iVar5 == *(int *)(piVar1[1] + 0x68)) ||
           (iVar6 = *(int *)(iVar10 + 0x20) + -0x20, iVar5 == *(int *)(iVar10 + 0x20)))
        goto LAB_c04ee8ea;
        piVar1[2] = iVar6;
      } while (iVar6 != 0);
    }
  }
LAB_c04ee8ee:
  piVar9 = (int *)piVar1[4];
  iVar6 = piVar1[3];
  uVar2 = 0;
  *(int **)(iVar6 + 4) = piVar9;
  *piVar9 = iVar6;
  piVar1[3] = 0x100;
  piVar1[4] = 0x200;
  kfree(piVar1);
LAB_c04ee90a:
  *(undefined4 *)(*(int *)(iStack_13c + 0xac) + 0x30) = 0;
  yaffs_gross_unlock();
  return uVar2;
}
