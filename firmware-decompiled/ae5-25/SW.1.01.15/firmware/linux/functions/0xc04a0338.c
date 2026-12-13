// 功能：功能未能确认；可见对 d_lru_shrink_move 的调用。
// 名称：dentry_lru_isolate_shrink
// 地址：0xc04a0338
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
dentry_lru_isolate_shrink(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  d_lru_shrink_move(param_2,param_1 + -0x68,param_4);
  return 0;
}
