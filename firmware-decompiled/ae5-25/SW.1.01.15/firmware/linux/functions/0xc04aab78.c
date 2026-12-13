// 功能：判断是否为 empty_dir_inode。
// 名称：is_empty_dir_inode
// 地址：0xc04aab78
// 组件：Linux
// 反编译器：Ghidra 12.2

bool is_empty_dir_inode(int param_1)

{
  bool bVar1;

  if (*(undefined **)(param_1 + 0xbc) == &DAT_c06d3280) {
    bVar1 = *(undefined **)(param_1 + 0x18) == &DAT_c06d3200;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
