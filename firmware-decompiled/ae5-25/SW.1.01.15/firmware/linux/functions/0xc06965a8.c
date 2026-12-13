// 功能：功能未能确认；可见对 skb_queue_purge、__wake_up 的调用。
// 名称：unix_dgram_disconnected
// 地址：0xc06965a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void unix_dgram_disconnected(int param_1,int param_2)

{
  if (param_1 + 0x7c != *(int *)(param_1 + 0x7c)) {
    skb_queue_purge();
    __wake_up(param_1 + 0x204,1,0);
    if ((-1 < *(int *)(param_2 + 0x50) << 0x1f) && (*(int *)(param_2 + 0x1ec) == param_1)) {
      *(undefined4 *)(param_2 + 300) = 0x68;
                    /* WARNING: Could not recover jumptable at 0xc06965e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_2 + 0x1b0))(param_2);
      return;
    }
  }
  return;
}
