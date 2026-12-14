// 功能：在 kernfs 树中重命名或移动节点：持锁并检查旧节点父存在、目标父节点有效且未移除；若父/名字/ns 均未变直接返回 0；目标父目录下同名/同 ns 已存在返回 -EEXIST；否则为新名字分配常量字符串，摘除旧 sibling，kernfs_get 新父节点并更新 parent、ns、name 与 hash，重新插入目标父目录，最后释放旧父引用和旧名字；分配失败返回 -ENOMEM。
// 名称：kernfs_rename_ns
// 地址：0xc04cd83c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_rename_ns(int param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (*(int *)(param_1 + 8) == 0) {
    uVar5 = 0xffffffea;
  }
  else {
    mutex_lock(&DAT_c0819e38);
    if (((*(int *)(param_1 + 4) < 0) || (*(int *)(param_2 + 4) < 0)) ||
       ((int)((uint)*(ushort *)(param_2 + 0x44) << 0x13) < 0)) {
      uVar5 = 0xfffffffe;
    }
    else if (((*(int *)(param_1 + 8) == param_2) && (*(int *)(param_1 + 0x1c) == param_4)) &&
            (iVar1 = strcmp(*(char **)(param_1 + 0xc),param_3), iVar1 == 0)) {
      uVar5 = 0;
    }
    else {
      iVar1 = kernfs_find_ns(param_2,param_3,param_4);
      if (iVar1 == 0) {
        iVar2 = strcmp(*(char **)(param_1 + 0xc),param_3);
        iVar1 = 0;
        if ((iVar2 == 0) || (iVar1 = kstrdup_const(param_3,0x24000c0), iVar1 != 0)) {
          kernfs_unlink_sibling(param_1);
          kernfs_get(param_2);
          disableIRQinterrupts();
          *(int *)(param_1 + 0x1c) = param_4;
          uVar6 = *(undefined4 *)(param_1 + 8);
          *(int *)(param_1 + 8) = param_2;
          uVar4 = 0;
          if (iVar1 != 0) {
            uVar4 = *(undefined4 *)(param_1 + 0xc);
            *(int *)(param_1 + 0xc) = iVar1;
          }
          enableIRQinterrupts();
          uVar5 = 0;
          uVar3 = kernfs_name_hash(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x1c));
          *(undefined4 *)(param_1 + 0x20) = uVar3;
          kernfs_link_sibling(param_1);
          kernfs_put(uVar6);
          kfree_const(uVar4);
        }
        else {
          uVar5 = 0xfffffff4;
        }
      }
      else {
        uVar5 = 0xffffffef;
      }
    }
    mutex_unlock(&DAT_c0819e38);
  }
  return uVar5;
}
