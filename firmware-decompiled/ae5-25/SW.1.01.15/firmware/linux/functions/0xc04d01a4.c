// 功能：初始化 dir。
// 名称：init_dir
// 地址：0xc04d01a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_dir(int param_1)

{
  *(undefined **)(param_1 + 0x18) = &DAT_c06d7000;
  *(undefined **)(param_1 + 0xbc) = &DAT_c06d7080;
  inc_nlink();
  return;
}
