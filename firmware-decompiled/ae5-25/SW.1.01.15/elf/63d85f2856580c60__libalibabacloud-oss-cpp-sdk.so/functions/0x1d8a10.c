// 功能：构造 duration 对象。
// 名称：duration<long_long,void>
// 地址：0x1d8a10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >::duration<long long, void>(long
   long const&) */

duration<long_long,std::ratio<1ll,1000000000ll>> * __thiscall
std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::duration<long_long,void>
          (duration<long_long,std::ratio<1ll,1000000000ll>> *this,longlong *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)((int)param_1 + 4);
  *(int *)this = (int)*param_1;
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}
