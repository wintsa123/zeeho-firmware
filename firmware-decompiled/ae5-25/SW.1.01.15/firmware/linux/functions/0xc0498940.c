// 功能：尝试下穿一层挂载：用 lookup_mnt 找当前 dentry 上挂载的第一个 child mount，找到则把 path 切到该挂载的 root dentry（lockref_get 引用），释放旧 dentry/mount 引用并返回 1，否则返回 0。
// 名称：follow_down_one
// 地址：0xc0498940
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 follow_down_one(int *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)lookup_mnt();
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  dput(param_1[1]);
  mntput(*param_1);
  *param_1 = (int)piVar1;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    lockref_get(iVar2 + 0x54);
  }
  param_1[1] = iVar2;
  return 1;
}
