// 功能：从文件句柄取出父目录：当句柄类型为 0x82 且长度大于 5 时，解析其中的父 nodeid/generation/attr_version 并调用 fuse_get_dentry。
// 名称：fuse_fh_to_parent
// 地址：0xc04e715c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_fh_to_parent(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  if (param_4 == 0x82 && 5 < param_3) {
    uStack_14 = *(undefined4 *)(param_2 + 0xc);
    uStack_18 = *(undefined4 *)(param_2 + 0x10);
    uStack_10 = *(undefined4 *)(param_2 + 0x14);
    uVar1 = fuse_get_dentry(param_1,&uStack_18);
    return uVar1;
  }
  return 0;
}
