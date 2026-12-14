// 功能：实现 time_since_epoch：处理相关业务逻辑；对传入参数执行基本运算并返回结果。
// 名称：time_since_epoch
// 地址：0x1d8a4a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::chrono::time_point<std::chrono::_V2::system_clock, std::chrono::duration<long long,
   std::ratio<1ll, 1000000000ll> > >::time_since_epoch() const */

undefined4 *
std::chrono::
time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
::time_since_epoch(void)

{
  undefined4 *in_r0;
  undefined4 *in_r1;
  undefined4 uVar1;

  uVar1 = in_r1[1];
  *in_r0 = *in_r1;
  in_r0[1] = uVar1;
  return in_r0;
}
