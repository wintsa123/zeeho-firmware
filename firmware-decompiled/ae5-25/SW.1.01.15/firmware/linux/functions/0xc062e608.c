// 功能：metadata dst 的输入回调：首次调用时打印一次警告 Attempting to call input on metadata dst，然后释放 skb 返回 0。
// 名称：dst_md_discard
// 地址：0xc062e608
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
dst_md_discard(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_c0834814 == '\0') {
    DAT_c0834814 = 1;
    warn_slowpath_fmt("net/core/dst.c",0x172,"Attempting to call input on metadata dst\n",
                      &DAT_c0834813,param_4);
    kfree_skb(param_1);
    return 0;
  }
  kfree_skb(param_1);
  return 0;
}
