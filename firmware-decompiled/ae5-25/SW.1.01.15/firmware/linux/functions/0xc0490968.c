// 功能：将调用转交给 d_path。
// 名称：file_path
// 地址：0xc0490968
// 组件：Linux
// 反编译器：Ghidra 12.2

void file_path(int param_1)

{
  d_path(param_1 + 8);
  return;
}
