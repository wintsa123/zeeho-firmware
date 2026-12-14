// 功能：RetryTokenBucket 的 Refill 实现：根据当前时间与上次补充时间向重试令牌桶补回令牌，并受最大容量限制。
// 名称：Refill
// 地址：0x37aa58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::RetryTokenBucket::Refill(Aws::Utils::DateTime const&) */

void __thiscall Aws::Client::RetryTokenBucket::Refill(RetryTokenBucket *this,DateTime *param_1)

{
  double *pdVar1;
  undefined4 uVar2;
  double dVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  lock_guard<std::recursive_mutex> alStack_24 [4];
  double local_20;
  double local_18;

  std::lock_guard<std::recursive_mutex>::lock_guard(alStack_24,(recursive_mutex *)(this + 0x58));
  lVar4 = Utils::DateTime::Millis();
  if (lVar4 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)param_1;
    *(undefined4 *)(this + 0x1c) = uVar2;
    this[0x20] = *(RetryTokenBucket *)(param_1 + 8);
  }
  else {
    lVar4 = Utils::DateTime::Millis();
    lVar5 = Utils::DateTime::Millis();
    uVar6 = std::abs(lVar4 - lVar5);
    dVar3 = (double)__aeabi_l2d((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    local_18 = (dVar3 / 1000.0) * *(double *)this;
    local_20 = *(double *)(this + 0x10) + local_18;
    pdVar1 = std::min<double>((double *)(this + 8),&local_20);
    uVar2 = *(undefined4 *)((int)pdVar1 + 4);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)pdVar1;
    *(undefined4 *)(this + 0x14) = uVar2;
    uVar2 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)param_1;
    *(undefined4 *)(this + 0x1c) = uVar2;
    this[0x20] = *(RetryTokenBucket *)(param_1 + 8);
  }
  std::lock_guard<std::recursive_mutex>::~lock_guard(alStack_24);
  return;
}
