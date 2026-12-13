// 功能：通过过程链接表转发对 std::function::operator() 的调用。
// 名称：operator()
// 地址：0x2f3418
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(Aws::AmazonWebServiceRequest_const&)>::operator()
          (function<void(Aws::AmazonWebServiceRequest_const&)> *this,
          AmazonWebServiceRequest *param_1)

{
  operator()(this,param_1);
  return;
}
