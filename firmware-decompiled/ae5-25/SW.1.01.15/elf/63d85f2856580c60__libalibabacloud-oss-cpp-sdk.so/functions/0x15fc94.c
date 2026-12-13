// 功能：通过过程链接表转发对 std::function::swap 的调用。
// 名称：swap
// 地址：0x15fc94
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<std::shared_ptr<std::iostream>()>::swap
          (function<std::shared_ptr<std::iostream>()> *this,function *param_1)

{
  swap(this,param_1);
  return;
}
