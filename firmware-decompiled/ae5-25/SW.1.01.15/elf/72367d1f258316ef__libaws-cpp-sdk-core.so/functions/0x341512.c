// 功能：构造 duration 对象。
// 名称：duration<double,void>
// 地址：0x341512
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<double, std::ratio<1ll, 1ll> >::duration<double, void>(double const&) */

duration<double,std::ratio<1ll,1ll>> * __thiscall
std::chrono::duration<double,std::ratio<1ll,1ll>>::duration<double,void>
          (duration<double,std::ratio<1ll,1ll>> *this,double *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)((int)param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}
