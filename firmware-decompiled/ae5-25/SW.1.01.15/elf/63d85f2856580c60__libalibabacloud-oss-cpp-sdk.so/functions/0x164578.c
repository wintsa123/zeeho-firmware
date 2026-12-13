// 功能：通过过程链接表转发对 std::function::swap 的调用。
// 名称：swap
// 地址：0x164578
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::function<bool(char)>::swap(function<bool(char)> *this,function *param_1)

{
  swap(this,param_1);
  return;
}
