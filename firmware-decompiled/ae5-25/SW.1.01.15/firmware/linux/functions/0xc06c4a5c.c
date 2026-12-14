// 功能：结束当前 PF_KEY dump：若套接字存有挂起的 dump skb 则 kfree_skb 并清空该槽位，随后调用注册的 dump 清理回调释放 xfrm walk 状态，最后清空 dump 函数指针与参数，使套接字可开始新的 dump。
// 名称：pfkey_terminate_dump
// 地址：0xc06c4a5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void pfkey_terminate_dump(int param_1)

{
  if (*(int *)(param_1 + 0x1d8) == 0) {
    return;
  }
  if (*(int *)(param_1 + 500) != 0) {
    kfree_skb();
    *(undefined4 *)(param_1 + 500) = 0;
  }
  (**(code **)(param_1 + 0x1dc))(param_1);
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  return;
}
