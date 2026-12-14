// 功能：metadata dst 的输出回调：首次调用时打印一次警告 Attempting to call output on metadata dst，然后释放 skb 返回 0。
// 名称：dst_md_discard_out
// 地址：0xc062e5c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
dst_md_discard_out(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_c0834813 == '\0') {
    DAT_c0834813 = 1;
    warn_slowpath_fmt("net/core/dst.c",0x16b,"Attempting to call output on metadata dst\n",
                      &DAT_c0834813,param_4);
    kfree_skb(param_3);
    return 0;
  }
  kfree_skb(param_3);
  return 0;
}
