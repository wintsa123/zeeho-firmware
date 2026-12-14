// 功能：kernfs_node 引用计数递减与释放：计数归零时检查 active_ref 是否残留并 warn_slowpath_fmt；释放符号链接目标、名字、iattrs 及其 xattr 链，ida_simple_remove 回收 ino，归还 slab；若父节点引用计数也归零则级联释放，根节点归零时销毁 ida。
// 名称：kernfs_put
// 地址：0xc04cc8c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kernfs_put(int *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;

  if (param_1 == (int *)0x0) {
    return;
  }
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar3 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    piVar7 = (int *)param_1[2];
    if (piVar7 == (int *)0x0) {
      piVar4 = param_1;
    }
    else {
      piVar4 = piVar7;
    }
    iVar3 = piVar4[0xc];
    iVar8 = iVar3 + 8;
    iVar5 = param_1[1];
    while( true ) {
      piVar4 = piVar7;
      if ((iVar5 != -0x7fffffff) && (DAT_c083479a == '\0')) {
        DAT_c083479a = '\x01';
        if (piVar4 == (int *)0x0) {
          puVar6 = &DAT_c07556d8;
        }
        else {
          puVar6 = (undefined1 *)piVar4[3];
        }
        warn_slowpath_fmt("fs/kernfs/dir.c",0x1fe,
                          "kernfs_put: %s/%s: released with incorrect active_ref %d\n",puVar6,
                          param_1[3],param_1[1]);
      }
      if ((*(ushort *)(param_1 + 0x11) & 0xf) == 4) {
        kernfs_put(param_1[10]);
      }
      kfree_const(param_1[3]);
      iVar5 = param_1[0x13];
      if (iVar5 != 0) {
        puVar10 = *(undefined4 **)(iVar5 + 0x40);
        puVar2 = (undefined4 *)*puVar10;
        if ((undefined4 *)(iVar5 + 0x40) != puVar10) {
          do {
            puVar9 = puVar2;
            kfree(puVar10[2]);
            kfree(puVar10);
            puVar2 = (undefined4 *)*puVar9;
            puVar10 = puVar9;
          } while (puVar9 != (undefined4 *)(iVar5 + 0x40));
          iVar5 = param_1[0x13];
        }
      }
      kfree(iVar5);
      ida_simple_remove(iVar8,param_1[0x12]);
      kmem_cache_free(_DAT_c0844bf4,param_1);
      if (piVar4 == (int *)0x0) {
        ida_destroy(iVar8);
        kfree(iVar3);
        return;
      }
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      if (iVar5 + -1 != 0) break;
      iVar5 = piVar4[1];
      piVar7 = (int *)piVar4[2];
      param_1 = piVar4;
    }
  }
  return;
}
