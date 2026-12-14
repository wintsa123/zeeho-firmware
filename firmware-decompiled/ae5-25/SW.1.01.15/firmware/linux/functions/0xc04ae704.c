// 功能：把下层 inode 的全部属性复制到上层 inode：依次拷贝 i_mode(0x0 两字节)、i_uid/i_gid、i_rdev? 、i_size、i_atime/i_mtime/i_ctime 时间戳以及 i_blocks，最后用 set_nlink 设置链接数。
// 名称：fsstack_copy_attr_all
// 地址：0xc04ae704
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsstack_copy_attr_all(undefined2 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;

  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x16) = *(undefined4 *)(param_2 + 0x16);
  uVar1 = *(undefined4 *)(param_2 + 0x1e);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x1e) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x22);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x22) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x26);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x26) = uVar1;
  *(undefined4 *)(param_1 + 0x2a) = *(undefined4 *)(param_2 + 0x2a);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  set_nlink(param_1,*(undefined4 *)(param_2 + 0x14));
  return;
}
