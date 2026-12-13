// 功能：通过过程链接表转发对 std::function::function 的调用。
// 名称：function
// 地址：0x15c10c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::function<void()>::function(function<void()> *this,function *param_1)

{
  function(this,param_1);
  return;
}
