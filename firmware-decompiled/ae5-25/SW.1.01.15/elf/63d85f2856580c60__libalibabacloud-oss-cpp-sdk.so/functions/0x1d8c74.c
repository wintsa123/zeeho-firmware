// 功能：构造 duration 对象。
// 名称：duration<long_long,std::ratio<1ll,1000ll>,void>
// 地址：0x1d8c74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >::duration<long long,
   std::ratio<1ll, 1000ll>, void>(std::chrono::duration<long long, std::ratio<1ll, 1000ll> > const&)
    */

duration<long_long,std::ratio<1ll,1000000000ll>> * __thiscall
std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::
duration<long_long,std::ratio<1ll,1000ll>,void>
          (duration<long_long,std::ratio<1ll,1000000000ll>> *this,duration *param_1)

{
  undefined8 uVar1;
  chrono acStack_10 [8];

  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000ll>>
            (acStack_10,param_1);
  uVar1 = count((duration<long_long,std::ratio<1ll,1000000000ll>> *)acStack_10);
  *(undefined8 *)this = uVar1;
  return this;
}
