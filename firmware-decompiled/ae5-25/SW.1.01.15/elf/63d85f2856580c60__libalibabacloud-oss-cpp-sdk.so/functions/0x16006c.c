// 功能：通过过程链接表转发对 std::function::operator= 的调用。
// 名称：operator=
// 地址：0x16006c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(unsigned_int,long_long,long_long,void*)>::operator=
          (function<void(unsigned_int,long_long,long_long,void*)> *this,
          _func_decltype_nullptr *param_1)

{
  operator=(this,param_1);
  return;
}
