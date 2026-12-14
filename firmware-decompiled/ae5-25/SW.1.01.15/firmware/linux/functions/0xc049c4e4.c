// 功能：在 path 所在目录的同级位置查找“pts”目录：先 path_parent_directory 取父目录，d_hash_and_lookup 按 3 字符名字 “pts” 找 dentry，找到则替换并 dput 旧 dentry、follow_mount 进入 devpts 挂载，未找到返回 -ENOENT。
// 名称：path_pts
// 地址：0xc049c4e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int path_pts(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined *puStack_18;

  iVar1 = path_parent_directory();
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    uStack_1c = 3;
    puStack_18 = &DAT_c07559fc;
    iVar1 = d_hash_and_lookup(uVar2,auStack_20);
    if (iVar1 != 0) {
      *(int *)(param_1 + 4) = iVar1;
      dput(uVar2);
      follow_mount(param_1);
      return 0;
    }
    iVar1 = -2;
  }
  return iVar1;
}
