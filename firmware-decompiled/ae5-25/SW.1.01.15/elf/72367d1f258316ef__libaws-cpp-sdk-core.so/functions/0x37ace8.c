// 功能：RetryTokenBucket 的 UpdateClientSendingRate 实现：根据请求结果与时间间隔更新客户端发送速率，带退化惩罚并驱动令牌桶限流。
// 名称：UpdateClientSendingRate
// 地址：0x37ace8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::RetryTokenBucket::UpdateClientSendingRate(bool, Aws::Utils::DateTime const&) */

void __thiscall
Aws::Client::RetryTokenBucket::UpdateClientSendingRate
          (RetryTokenBucket *this,bool param_1,DateTime *param_2)

{
  double *pdVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 local_38;
  undefined4 uStack_34;
  double local_30;
  lock_guard<std::recursive_mutex> alStack_24 [4];
  double local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  double local_10;

  std::lock_guard<std::recursive_mutex>::lock_guard(alStack_24,(recursive_mutex *)(this + 0x58));
  UpdateMeasuredRate(this,param_2);
  local_30 = 0.0;
  if (param_1) {
    local_38 = *(undefined4 *)(this + 0x28);
    uStack_34 = *(undefined4 *)(this + 0x2c);
    if (this[0x3c] != (RetryTokenBucket)0x0) {
      pdVar1 = std::min<double>((double *)&local_38,(double *)this);
      local_38 = *(undefined4 *)pdVar1;
      uStack_34 = *(undefined4 *)((int)pdVar1 + 4);
    }
    *(undefined4 *)(this + 0x40) = local_38;
    *(undefined4 *)(this + 0x44) = uStack_34;
    uVar2 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 0x48) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 0x4c) = uVar2;
    this[0x50] = *(RetryTokenBucket *)(param_2 + 8);
    uVar2 = CUBICThrottle((double)CONCAT44(uStack_34,local_38));
    local_30 = (double)CONCAT44(extraout_s1,uVar2);
    Enable(this);
  }
  else {
    uVar2 = CalculateTimeWindow(this);
    local_10 = (double)CONCAT44(extraout_s1_00,uVar2);
    uVar2 = CUBICSuccess(this,local_10);
    local_30 = (double)CONCAT44(extraout_s1_01,uVar2);
  }
  local_20 = *(double *)(this + 0x28) + *(double *)(this + 0x28);
  pdVar1 = std::min<double>(&local_30,&local_20);
  local_18 = *(undefined4 *)pdVar1;
  uStack_14 = *(undefined4 *)((int)pdVar1 + 4);
  UpdateRate(*pdVar1,this);
  std::lock_guard<std::recursive_mutex>::~lock_guard(alStack_24);
  return;
}
