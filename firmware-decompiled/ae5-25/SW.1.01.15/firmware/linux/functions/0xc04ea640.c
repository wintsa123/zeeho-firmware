// 功能：读取目录属性：在覆盖凭证下对真实路径 vfs_getattr，成功后改写 st_dev 为 overlay 设备号、st_ino 为 overlay inode 编号并清理字段，对只读下层目录设置相应标记。
// 名称：ovl_dir_getattr
// 地址：0xc04ea640
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_dir_getattr(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_20 [8];

  uVar1 = ovl_path_real(param_2,auStack_20);
  uVar2 = ovl_override_creds(*(undefined4 *)(param_2 + 0x5c));
  iVar3 = vfs_getattr(auStack_20,param_3);
  revert_creds(uVar2);
  if (iVar3 == 0) {
    param_3[2] = *(undefined4 *)(*(int *)(param_2 + 0x5c) + 8);
    *param_3 = *(undefined4 *)(*(int *)(param_2 + 0x28) + 0x24);
    param_3[1] = 0;
    if ((uVar1 & 4) != 0) {
      param_3[4] = 1;
    }
  }
  return iVar3;
}
