// 功能：超时扫描迭代回调：忽略未启动请求；未到期请求把最早 deadline 记入迭代器参数，已到期请求置 COMPLETE 位并调用 blk_mq_rq_timed_out。
// 名称：blk_mq_check_expired
// 地址：0xc0521868
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_check_expired(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  if (-1 < *(int *)(param_2 + 0x30) << 0x1e) {
    return;
  }
  iVar2 = *(int *)(param_2 + 200);
  if (-30000 - iVar2 < 0) {
    if ((param_3[1] == 0) || (iVar2 - *param_3 < 0)) {
      *param_3 = iVar2;
      param_3[1] = 1;
      return;
    }
  }
  else {
    disableIRQinterrupts();
    uVar1 = *(uint *)(param_2 + 0x30);
    *(uint *)(param_2 + 0x30) = uVar1 | 1;
    if (-1 < (int)(uVar1 << 0x1f)) {
      blk_mq_rq_timed_out(param_2,param_4);
      return;
    }
  }
  return;
}
