// 功能：获取命名空间文件的 path：先用 lockref_get_not_dead 尝试增加 ns->dentry 缓存的 dentry 引用，成功则调用 ns_ops->? 回调并 mntget nsfs 挂载(mnt _DAT_c08448e0)，填 path 返回；缓存缺失时 new_inode_pseudo 新建 nsfs inode(模式 0x8124、i_op 指向 nsfs、挂时间并保存 ns 指针)，d_alloc_pseudo 建 dentry 并 instantiate、置 DCACHE? 位 0x80，最后用原子交换把 dentry 放入 ns->dentry 缓存；竞争失败则 d_delete/dput 并返回 -EAGAIN。
// 名称：__ns_get_path
// 地址：0xc04aef00
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __ns_get_path(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  uint *puVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;

  iVar2 = _DAT_c08448e0;
  puStack_20 = &DAT_c07556d8;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_1c = 0;
  puVar7 = (uint *)*param_2;
  if ((puVar7 != (uint *)0x0) && (iVar5 = lockref_get_not_dead(puVar7 + 0x15), iVar5 != 0)) {
    (**(code **)(param_2[1] + 0xc))(param_2);
LAB_c04aefee:
    uVar4 = mntget(iVar2);
    param_1[1] = puVar7;
    *param_1 = uVar4;
    return 0;
  }
  puVar3 = (undefined2 *)new_inode_pseudo(*(undefined4 *)(iVar2 + 4));
  if (puVar3 == (undefined2 *)0x0) {
    (**(code **)(param_2[1] + 0xc))(param_2);
    return 0xfffffff4;
  }
  *(int *)(puVar3 + 0x12) = param_2[2];
  current_time(&uStack_30,puVar3);
  *(undefined4 *)(puVar3 + 0x24) = uStack_30;
  *(undefined4 *)(puVar3 + 0x26) = uStack_2c;
  *(undefined4 *)(puVar3 + 0x1c) = uStack_30;
  *(undefined4 *)(puVar3 + 0x1e) = uStack_2c;
  *(undefined4 *)(puVar3 + 0x20) = uStack_30;
  *(undefined4 *)(puVar3 + 0x22) = uStack_2c;
  *(int **)(puVar3 + 0x90) = param_2;
  *(undefined **)(puVar3 + 0x5e) = &DAT_c06d3400;
  *(uint *)(puVar3 + 6) = *(uint *)(puVar3 + 6) | 8;
  *puVar3 = 0x8124;
  puVar7 = (uint *)d_alloc_pseudo(*(undefined4 *)(iVar2 + 4),&uStack_28);
  if (puVar7 == (uint *)0x0) {
    iput(puVar3);
    uVar4 = 0xfffffff4;
  }
  else {
    d_instantiate(puVar7,puVar3);
    *puVar7 = *puVar7 | 0x80;
    puVar7[0x19] = param_2[1];
    HintPreloadData(param_2);
    do {
      ExclusiveAccess(param_2);
      iVar5 = *param_2;
      bVar6 = false;
      if (iVar5 == 0) {
        bVar1 = (bool)hasExclusiveAccess(param_2);
        bVar6 = true;
        if (bVar1) {
          bVar6 = false;
          *param_2 = (int)puVar7;
        }
      }
    } while (bVar6);
    if (iVar5 == 0) goto LAB_c04aefee;
    d_delete(puVar7);
    dput(puVar7);
    uVar4 = 0xfffffff5;
  }
  return uVar4;
}
