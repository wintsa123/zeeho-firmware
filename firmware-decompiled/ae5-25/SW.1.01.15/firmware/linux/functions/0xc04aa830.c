// 功能：通用文件句柄转父目录 dentry：fh_len 需至少 3；fh_type==2 时用 get_inode 解码父 inode 号（fh_len==3 时 generation 取 0，否则取第 4 个字，inode 取第 3 个字），再 d_obtain_alias 返回 dentry；否则返回 NULL。
// 名称：generic_fh_to_parent
// 地址：0xc04aa830
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
generic_fh_to_parent(undefined4 param_1,int param_2,int param_3,int param_4,code *param_5)

{
  undefined4 uVar1;

  if (param_3 < 3) {
    return 0;
  }
  if (param_4 == 2) {
    if (param_3 == 3) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(param_2 + 0xc);
    }
    (*param_5)(param_1,param_2,*(undefined4 *)(param_2 + 8),0,uVar1);
  }
  uVar1 = d_obtain_alias();
  return uVar1;
}
