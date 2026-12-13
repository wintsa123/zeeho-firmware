// 功能：构造 duration 对象。
// 名称：duration<int,void>
// 地址：0x2ba9d2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<long long, std::ratio<60ll, 1ll> >::duration<int, void>(int const&) */

duration<long_long,std::ratio<60ll,1ll>> * __thiscall
std::chrono::duration<long_long,std::ratio<60ll,1ll>>::duration<int,void>
          (duration<long_long,std::ratio<60ll,1ll>> *this,int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *(int *)this = iVar1;
  *(int *)(this + 4) = iVar1 >> 0x1f;
  return this;
}
