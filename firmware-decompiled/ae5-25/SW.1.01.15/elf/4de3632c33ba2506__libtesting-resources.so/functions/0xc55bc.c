// 功能：读取纳秒级 steady_clock time_point 的 time_since_epoch，把内部 8 字节 duration 拷贝返回。
// 名称：time_since_epoch
// 地址：0xc55bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::chrono::time_point<std::chrono::_V2::steady_clock, std::chrono::duration<long long,
   std::ratio<1ll, 1000000000ll> > >::time_since_epoch() const */

undefined4 *
std::chrono::
time_point<std::chrono::_V2::steady_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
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
