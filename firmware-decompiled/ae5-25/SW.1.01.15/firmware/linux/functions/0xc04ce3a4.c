// 功能：kernfs 符号链接 inode 的 get_link 回调：分配符号链接页缓冲，持 kernfs_mutex 从链接节点的目标 kernfs_node 与父节点计算公共祖先；先写若干 "/.." 片段，再按逆序 mmiocpy 拼接目标路径各级节点名，形成相对路径；把缓冲与延迟释放函数地址 0xc04aa6e9 写入 delayed_call 并返回；路径长度达到 4096 返回 -ENAMETOOLONG(-36)，无有效相对路径返回 -EINVAL(-22)，分配失败返回 -ENOMEM。
// 名称：kernfs_iop_get_link
// 地址：0xc04ce3a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
kernfs_iop_get_link(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  size_t sVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  char *__s;
  bool bVar11;

  if (param_1 == 0) {
    return (undefined4 *)&DAT_fffffff6;
  }
  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424c4,0x24080c0,param_3,0xc0842494,param_4);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)&DAT_fffffff4;
  }
  iVar8 = *(int *)(*(int *)(param_1 + 100) + 8);
  iVar9 = *(int *)(*(int *)(param_1 + 100) + 0x28);
  mutex_lock(&DAT_c0819e38);
  puVar5 = puVar2;
  if (*(int *)(iVar8 + 8) == 0) {
    iVar7 = *(int *)(iVar9 + 8);
  }
  else {
    do {
      iVar7 = *(int *)(iVar9 + 8);
      iVar4 = iVar7;
      while (*(int *)(iVar4 + 8) != 0) {
        bVar11 = iVar4 == iVar8;
        iVar4 = *(int *)(iVar4 + 8);
        if (bVar11) goto LAB_c04ce426;
      }
      if (iVar4 == iVar8) goto LAB_c04ce426;
      if (0xfff < (int)puVar5 + (3 - (int)puVar2)) goto LAB_c04ce4ac;
      puVar10 = (undefined4 *)((int)puVar5 + 3);
      *puVar5 = 0x2f2e2e;
      iVar8 = *(int *)(iVar8 + 8);
      puVar5 = puVar10;
    } while (*(int *)(iVar8 + 8) != 0);
    iVar7 = *(int *)(iVar9 + 8);
  }
LAB_c04ce426:
  if (iVar7 != 0 && iVar9 != iVar8) {
    iVar6 = 0;
    iVar4 = iVar9;
    do {
      sVar3 = strlen(*(char **)(iVar4 + 0xc));
      piVar1 = (int *)(iVar7 + 8);
      bVar11 = iVar7 != iVar8;
      iVar6 = iVar6 + 1 + sVar3;
      iVar4 = iVar7;
      iVar7 = *piVar1;
    } while (bVar11 && *piVar1 != 0);
    if (1 < iVar6) {
      iVar6 = iVar6 + -1;
      if ((int)puVar5 + (iVar6 - (int)puVar2) < 0x1000) {
        do {
          __s = *(char **)(iVar9 + 0xc);
          sVar3 = strlen(__s);
          iVar6 = iVar6 - sVar3;
          mmiocpy((void *)((int)puVar5 + iVar6),__s,sVar3);
          if (iVar6 != 0) {
            iVar6 = iVar6 + -1;
            *(undefined1 *)((int)puVar5 + iVar6) = 0x2f;
          }
          iVar9 = *(int *)(iVar9 + 8);
        } while (*(int *)(iVar9 + 8) != 0 && iVar9 != iVar8);
        mutex_unlock(&DAT_c0819e38);
        param_3[1] = puVar2;
        *param_3 = 0xc04aa6e9;
        return puVar2;
      }
LAB_c04ce4ac:
      mutex_unlock(&DAT_c0819e38);
      puVar5 = (undefined4 *)0xffffffdc;
      goto LAB_c04ce4bc;
    }
  }
  mutex_unlock(&DAT_c0819e38);
  puVar5 = (undefined4 *)&DAT_ffffffea;
LAB_c04ce4bc:
  kfree(puVar2);
  return puVar5;
}
