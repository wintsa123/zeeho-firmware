// 功能：EC2InstanceProfileConfigLoader 的 calculateRetryTime 实现：按 IMDS 凭据提供器的重试间隔/退避规则计算下次拉取时间。
// 名称：calculateRetryTime
// 地址：0x382d20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::EC2InstanceProfileConfigLoader::calculateRetryTime() const */

longlong Aws::Config::EC2InstanceProfileConfigLoader::calculateRetryTime(void)

{
  uint uVar1;
  longlong lVar2;
  uniform_int_distribution<long_long> auStack_13b0 [16];
  mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
  amStack_13a0 [2508];
  random_device arStack_9d4 [2500];

  std::random_device::random_device(arStack_9d4);
  uVar1 = std::random_device::operator()(arStack_9d4);
  std::
  mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
  ::mersenne_twister_engine(amStack_13a0,(ulonglong)uVar1);
  std::uniform_int_distribution<long_long>::uniform_int_distribution
            (CONCAT44(auStack_13b0,auStack_13b0),300000);
  lVar2 = std::uniform_int_distribution<long_long>::operator()
                    (auStack_13b0,(mersenne_twister_engine *)amStack_13a0);
  std::random_device::~random_device(arStack_9d4);
  return lVar2;
}
