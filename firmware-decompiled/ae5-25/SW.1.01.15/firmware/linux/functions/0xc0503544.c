// 功能：user 类型密钥的 revoke 回调：取走旧 payload 指针，调用 key_payload_reserve 把配额降为 0，并 call_rcu_sched 延迟释放旧 payload 数据。
// 名称：user_revoke
// 地址：0xc0503544
// 组件：Linux
// 反编译器：Ghidra 12.2

void user_revoke(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x54);
  key_payload_reserve(param_1,0);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  call_rcu_sched(iVar1,0,extraout_r2,param_4);
  return;
}
