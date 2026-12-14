// 功能：从对象头读取属性到 yaffs_obj：把对象头中的 uid、gid、mode、mtime、ctime 与别名/inode 指针字段复制到对象结构。
// 名称：yaffs_load_attribs
// 地址：0xc04f77cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_load_attribs(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x110);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x114);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x118);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x11c);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x120);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x1cc);
  return;
}
