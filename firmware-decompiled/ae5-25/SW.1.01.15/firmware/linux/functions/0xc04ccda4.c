// 功能：从 kernfs 树删除节点子树的实现：先用 kernfs_next_descendant_post 遍历所有后代并原子地关闭 active_ref（置为 -0x7fffffff），再自底向上摘除节点；对带映射文件的节点等待 active 引用释放并 kernfs_unmap_bin_file，处理 open_node 上的等待者，调用 kernfs_unlink_sibling 更新父目录并刷新父 iattr 时间，最后 kernfs_put 释放节点。
// 名称：__kernfs_remove.part.0
// 地址：0xc04ccda4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __kernfs_remove_part_0(int param_1)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 auStack_38 [2];
  undefined4 uStack_30;

  iVar3 = 0;
  while (iVar3 = kernfs_next_descendant_post(iVar3,param_1), iVar3 != 0) {
    while( true ) {
      piVar5 = (int *)(iVar3 + 4);
      HintPreloadData(piVar5);
      if (*(int *)(iVar3 + 4) < 0) break;
      do {
        ExclusiveAccess(piVar5);
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = *piVar5 + -0x7fffffff;
      iVar3 = kernfs_next_descendant_post(iVar3,param_1);
      if (iVar3 == 0) goto LAB_c04ccdfa;
    }
  }
LAB_c04ccdfa:
  do {
    uVar1 = *(ushort *)(param_1 + 0x44);
    iVar3 = param_1;
    while (((uVar1 & 0xf) == 1 && (iVar4 = rb_first(iVar3 + 0x2c), iVar4 != 0))) {
      uVar1 = *(ushort *)(iVar4 + 0x34);
      iVar3 = iVar4 + -0x10;
    }
    kernfs_get(iVar3);
    if ((int)((uint)*(ushort *)(param_1 + 0x44) << 0x1b) < 0) {
      iVar4 = *(int *)(iVar3 + 8);
      if (*(int *)(iVar3 + 8) == 0) {
        iVar4 = iVar3;
      }
      iVar4 = *(int *)(iVar4 + 0x30);
      if ((-1 < *(int *)(iVar3 + 4)) && (DAT_c083479b == '\0')) {
        DAT_c083479b = '\x01';
        warn_slowpath_null("fs/kernfs/dir.c",0x1c4);
      }
      mutex_unlock(&DAT_c0819e38);
      if (*(int *)(iVar3 + 4) != -0x7fffffff) {
        iVar4 = iVar4 + 0x30;
        init_wait_entry(auStack_38,0);
        while (prepare_to_wait_event(iVar4,auStack_38,2), *(int *)(iVar3 + 4) != -0x7fffffff) {
          schedule();
        }
        finish_wait(iVar4,auStack_38);
      }
      kernfs_unmap_bin_file(iVar3);
      mutex_lock(&DAT_c0819e38);
    }
    else if ((*(int *)(param_1 + 4) != -0x7fffffff) && (DAT_c083479c == '\0')) {
      DAT_c083479c = '\x01';
      warn_slowpath_null("fs/kernfs/dir.c",0x4c6);
    }
    if (*(int *)(iVar3 + 8) == 0) {
LAB_c04cce6a:
      kernfs_put(iVar3);
    }
    else {
      iVar4 = kernfs_unlink_sibling(iVar3);
      if (iVar4 != 0) {
        if ((*(int *)(iVar3 + 8) != 0) && (iVar4 = *(int *)(*(int *)(iVar3 + 8) + 0x4c), iVar4 != 0)
           ) {
          getnstimeofday64(auStack_38);
          *(undefined4 *)(iVar4 + 0x28) = auStack_38[0];
          *(undefined4 *)(iVar4 + 0x2c) = uStack_30;
          *(undefined4 *)(iVar4 + 0x20) = auStack_38[0];
          *(undefined4 *)(iVar4 + 0x24) = uStack_30;
        }
        goto LAB_c04cce6a;
      }
    }
    kernfs_put(iVar3);
    if (param_1 == iVar3) {
      return;
    }
  } while( true );
}
