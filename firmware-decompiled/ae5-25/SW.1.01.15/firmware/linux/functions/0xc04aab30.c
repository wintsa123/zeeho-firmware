// 功能：功能未能确认；可见对 set_nlink 的调用。
// 名称：make_empty_dir_inode
// 地址：0xc04aab30
// 组件：Linux
// 反编译器：Ghidra 12.2

void make_empty_dir_inode(undefined2 *param_1)

{
  set_nlink(param_1,2);
  *param_1 = 0x416d;
  *(undefined4 *)(param_1 + 0x2a) = 0xc;
  param_1[1] = param_1[1] & 0xfff7;
  *(undefined **)(param_1 + 0xc) = &DAT_c06d3200;
  *(undefined **)(param_1 + 0x5e) = &DAT_c06d3280;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  return;
}
