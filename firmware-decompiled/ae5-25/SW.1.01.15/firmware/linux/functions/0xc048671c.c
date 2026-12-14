// 功能：swap aops 的 writepage 回调：先调用 try_to_free_swap 尝试直接释放页的 swap cache，成功则解锁页并返回 0；否则调用 __swap_writepage（end_io 回调 0xc0486175）提交写回并返回其错误码。
// 名称：swap_writepage
// 地址：0xc048671c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
swap_writepage(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = try_to_free_swap();
  if (iVar1 == 0) {
    uVar2 = __swap_writepage(param_1,param_2,0xc0486175,param_4);
    return uVar2;
  }
  unlock_page(param_1);
  return 0;
}
