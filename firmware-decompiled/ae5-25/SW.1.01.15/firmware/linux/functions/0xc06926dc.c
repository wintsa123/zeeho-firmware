// 功能：结束 SA dump：调用 xfrm_state_walk_done 清理遍历器。
// 名称：xfrm_dump_sa_done
// 地址：0xc06926dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_dump_sa_done(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x28) == 0) {
    return 0;
  }
  xfrm_state_walk_done(param_1 + 0x2c,&DAT_c082e2c8,param_3,*(int *)(param_1 + 0x28),param_4);
  return 0;
}
