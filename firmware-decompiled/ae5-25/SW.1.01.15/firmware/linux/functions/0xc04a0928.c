// 功能：d_move：对 __d_move 的封装：写 rename_lock 后交换/移动 dentry，再释放序列锁。
// 名称：d_move
// 地址：0xc04a0928
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void d_move(undefined4 param_1,undefined4 param_2)

{
  _DAT_c0843844 = _DAT_c0843844 + 1;
  __d_move(param_1,param_2,0);
  _DAT_c0843844 = _DAT_c0843844 + 1;
  return;
}
