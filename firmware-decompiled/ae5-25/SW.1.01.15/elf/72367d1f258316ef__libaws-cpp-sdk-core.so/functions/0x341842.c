// 功能：将 long long nanoseconds duration 的 count 除以 1,000,000，封装为 milliseconds duration 返回。
// 名称：operator-=
// 地址：0x341842
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<long long, std::ratio<1ll, 1000000000ll>
   >::TEMPNAMEPLACEHOLDERVALUE(std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >
   const&) */

duration<long_long,std::ratio<1ll,1000000000ll>> * __thiscall
std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::operator-=
          (duration<long_long,std::ratio<1ll,1000000000ll>> *this,duration *param_1)

{
  uint uVar1;
  undefined8 uVar2;

  uVar2 = count((duration<long_long,std::ratio<1ll,1000000000ll>> *)param_1);
  uVar1 = *(uint *)this;
  *(uint *)this = uVar1 - (uint)uVar2;
  *(uint *)(this + 4) =
       (*(int *)(this + 4) - (int)((ulonglong)uVar2 >> 0x20)) - (uint)(uVar1 < (uint)uVar2);
  return this;
}
