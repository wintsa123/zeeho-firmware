// 功能：按路径在当前 cgroup namespace 下查找 kernfs 节点，确认是 cgroup 目录后获取 cgroup 引用，最后释放 kernfs 节点引用。
// 名称：cgroup_get_from_path
// 地址：0xc04576ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
cgroup_get_from_path(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0xfffffffe;
  mutex_lock(&DAT_c08175d8);
  iVar1 = kernfs_walk_and_get_ns(_DAT_c0841190,param_1,0,&DAT_c0841108,param_4);
  if (iVar1 != 0) {
    if ((*(ushort *)(iVar1 + 0x44) & 0xf) == 1) {
      uVar2 = *(undefined4 *)(iVar1 + 0x40);
      cgroup_get(uVar2);
    }
    else {
      uVar2 = 0xffffffec;
    }
    kernfs_put(iVar1);
  }
  mutex_unlock(&DAT_c08175d8);
  return uVar2;
}
