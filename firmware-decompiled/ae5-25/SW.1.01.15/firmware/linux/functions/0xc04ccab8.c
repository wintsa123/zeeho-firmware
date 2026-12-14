// 功能：kernfs 目录 readdir 实现：先通过 dir_emit 输出 '.' 和 '..'；持 kernfs_mutex 用 kernfs_dir_pos 在子节点红黑树中迭代，逐个 dir_emit 名称、ino、d_type 和节点类型，保存游标到 file->private_data 并临时解锁以回调用户；emit 返回非零或遍历完时结束，最终把 pos 置为 0x7fffffff。
// 名称：kernfs_fop_readdir
// 地址：0xc04ccab8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_fop_readdir(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  char *__s;
  int iVar10;

  iVar6 = param_2[2];
  iVar7 = param_2[3];
  iVar3 = *(int *)(param_1 + 0xc);
  uVar5 = *(undefined4 *)(param_1 + 0x78);
  iVar10 = *(int *)(iVar3 + 100);
  if (iVar6 == 0 && iVar7 == 0) {
    iVar6 = (*(code *)*param_2)(param_2,".",1,(code *)*param_2,iVar6,iVar7,
                                *(undefined4 *)(*(int *)(iVar3 + 0x28) + 0x24),0,4);
    if (iVar6 != 0) {
      return 0;
    }
    param_2[2] = 1;
    param_2[3] = 0;
    iVar4 = *(int *)(param_1 + 0xc);
  }
  else {
    iVar4 = iVar3;
    if (iVar7 != 0 || iVar6 != 1) goto LAB_c04ccb68;
  }
  iVar6 = (*(code *)*param_2)(param_2,&DAT_c0755e34,2,0,1,0,
                              *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x10) + 0x28) + 0x24),0,4);
  if (iVar6 != 0) {
    return 0;
  }
  param_2[2] = 2;
  param_2[3] = 0;
LAB_c04ccb68:
  mutex_lock(&DAT_c0819e38);
  uVar8 = *(ushort *)(iVar10 + 0x44) & 0x20;
  if ((*(ushort *)(iVar10 + 0x44) & 0x20) != 0) {
    uVar8 = *(uint *)(*(int *)(*(int *)(iVar3 + 0x5c) + 600) + 8);
  }
  iVar3 = kernfs_dir_pos(uVar8,iVar10,param_2[2],param_2[3],uVar5);
  while (iVar3 != 0) {
    __s = *(char **)(iVar3 + 0xc);
    uVar1 = *(ushort *)(iVar3 + 0x46);
    sVar2 = strlen(__s);
    uVar5 = *(undefined4 *)(iVar3 + 0x20);
    uVar9 = *(undefined4 *)(iVar3 + 0x48);
    param_2[3] = 0;
    param_2[2] = uVar5;
    *(int *)(param_1 + 0x78) = iVar3;
    kernfs_get(iVar3);
    mutex_unlock(&DAT_c0819e38);
    iVar6 = (*(code *)*param_2)(param_2,__s,sVar2,(code *)*param_2,param_2[2],param_2[3],uVar9,0,
                                uVar1 >> 0xc);
    if (iVar6 != 0) {
      return 0;
    }
    mutex_lock(&DAT_c0819e38);
    iVar3 = kernfs_dir_pos(uVar8,iVar10,param_2[2],0,iVar3);
    if (iVar3 == 0) break;
    do {
      iVar6 = rb_next(iVar3 + 0x10);
      if ((iVar6 == 0) || (iVar3 = iVar6 + -0x10, iVar3 == 0)) goto LAB_c04ccb3c;
    } while ((*(int *)(iVar6 + -0xc) < 0) || (uVar8 != *(uint *)(iVar6 + 0xc)));
  }
LAB_c04ccb3c:
  mutex_unlock(&DAT_c0819e38);
  *(undefined4 *)(param_1 + 0x78) = 0;
  param_2[2] = 0x7fffffff;
  param_2[3] = 0;
  return 0;
}
