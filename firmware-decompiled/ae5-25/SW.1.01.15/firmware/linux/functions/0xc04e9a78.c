// 功能：返回表达式 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x5c) + 600) + 0xc) 的值。
// 名称：ovl_workdir
// 地址：0xc04e9a78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_workdir(int param_1)

{
  return *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x5c) + 600) + 0xc);
}
