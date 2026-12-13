// 功能：构造 duration 对象。
// 名称：duration<unsigned_int,void>
// 地址：0x3b5c42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<long long, std::ratio<1ll, 1000ll> >::duration<unsigned int, void>(unsigned
   int const&) */

duration<long_long,std::ratio<1ll,1000ll>> * __thiscall
std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<unsigned_int,void>
          (duration<long_long,std::ratio<1ll,1000ll>> *this,uint *param_1)

{
  *(uint *)this = *param_1;
  *(undefined4 *)(this + 4) = 0;
  return this;
}
