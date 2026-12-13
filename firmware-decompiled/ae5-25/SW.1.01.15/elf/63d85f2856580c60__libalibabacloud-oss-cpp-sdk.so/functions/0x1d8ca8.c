// 功能：duration：执行递增操作。
// 名称：operator++
// 地址：0x1d8ca8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >::TEMPNAMEPLACEHOLDERVALUE() */

duration<long_long,std::ratio<1ll,1000000000ll>> * __thiscall
std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::operator++
          (duration<long_long,std::ratio<1ll,1000000000ll>> *this)

{
  uint uVar1;

  uVar1 = *(uint *)this;
  *(uint *)this = uVar1 + 1;
  *(uint *)(this + 4) = *(int *)(this + 4) + (uint)(0xfffffffe < uVar1);
  return this;
}
