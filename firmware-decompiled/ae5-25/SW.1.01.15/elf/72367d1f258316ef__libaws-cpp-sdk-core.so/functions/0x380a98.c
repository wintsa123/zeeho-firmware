// 功能：StandardRetryStrategy 的 CalculateDelayBeforeNextRetry 实现：根据错误类型、重试次数和退避参数计算下一次重试前延迟毫秒数。
// 名称：CalculateDelayBeforeNextRetry
// 地址：0x380a98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::StandardRetryStrategy::CalculateDelayBeforeNextRetry(Aws::Client::AWSError<Aws::Client::CoreErrors>
   const&, long) const */

int __thiscall
Aws::Client::StandardRetryStrategy::CalculateDelayBeforeNextRetry
          (StandardRetryStrategy *this,AWSError *param_1,long param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  long local_2c;
  AWSError *local_28;
  StandardRetryStrategy *local_24;
  int local_1c;
  long local_18;
  int local_14 [2];

  local_2c = param_2;
  local_28 = param_1;
  local_24 = this;
  iVar1 = rand();
  local_18 = 0xf;
  puVar2 = (uint *)std::min<long>(&local_2c,&local_18);
  local_1c = iVar1 % 1000 << (*puVar2 & 0xff);
  local_14[0] = 20000;
  piVar3 = std::min<int>(&local_1c,local_14);
  return *piVar3;
}
