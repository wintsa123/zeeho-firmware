// 功能：RetryTokenBucket 的 CalculateTimeWindow 实现：由测量速率与当前令牌数计算 CUBIC 调整的时间窗口。
// 名称：CalculateTimeWindow
// 地址：0x37ae20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::RetryTokenBucket::CalculateTimeWindow() const */

undefined4 __thiscall Aws::Client::RetryTokenBucket::CalculateTimeWindow(RetryTokenBucket *this)

{
  double dVar1;

  dVar1 = pow((*(double *)(this + 0x40) * 0.30000000000000004) / 0.4,0.3333333333333333);
  return SUB84(dVar1,0);
}
