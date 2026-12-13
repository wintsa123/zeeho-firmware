// 功能：构造 duration 对象。
// 名称：duration<long_long,std::ratio<1ll,1000000000ll>,void>
// 地址：0x341726
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<double, std::ratio<1ll, 1ll> >::duration<long long, std::ratio<1ll,
   1000000000ll>, void>(std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > const&) */

duration<double,std::ratio<1ll,1ll>> * __thiscall
std::chrono::duration<double,std::ratio<1ll,1ll>>::
duration<long_long,std::ratio<1ll,1000000000ll>,void>
          (duration<double,std::ratio<1ll,1ll>> *this,duration *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 local_10;

  uVar1 = duration_cast<std::chrono::duration<double,std::ratio<1ll,1ll>>,long_long,std::ratio<1ll,1000000000ll>>
                    (param_1);
  local_10 = CONCAT44(extraout_s1,uVar1);
  uVar1 = count((duration<double,std::ratio<1ll,1ll>> *)&local_10);
  *(ulonglong *)this = CONCAT44(extraout_s1_00,uVar1);
  return this;
}
