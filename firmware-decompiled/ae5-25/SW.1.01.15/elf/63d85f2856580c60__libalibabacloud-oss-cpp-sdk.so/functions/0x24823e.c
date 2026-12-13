// 功能：构造 pair 对象。
// 名称：pair<long_const&>
// 地址：0x24823e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<long const, long>::pair<long const&>(std::piecewise_construct_t, std::tuple<long
   const&>, std::tuple<>) */

pair<long_const,long> * __thiscall
std::pair<long_const,long>::pair<long_const&>
          (pair<long_const,long> *this,undefined1 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined1 local_20;
  pair<long_const,long> *local_1c;

  local_28[0] = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_1c = this;
  pair<long_const&,0u>(this,param_3,local_28);
  return local_1c;
}
