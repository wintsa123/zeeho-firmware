// 功能：通过过程链接表转发对 std::function::swap 的调用。
// 名称：swap
// 地址：0x2b6b4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(Aws::AmazonWebServiceRequest_const&)>::swap
          (function<void(Aws::AmazonWebServiceRequest_const&)> *this,function *param_1)

{
  swap(this,param_1);
  return;
}
