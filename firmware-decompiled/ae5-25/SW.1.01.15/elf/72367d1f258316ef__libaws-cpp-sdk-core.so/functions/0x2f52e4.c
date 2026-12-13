// 功能：通过过程链接表转发对 std::function::operator() 的调用。
// 名称：operator()
// 地址：0x2f52e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)>::operator()
          (function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)> *this,
          shared_ptr *param_1,int param_2)

{
  operator()(this,param_1,param_2);
  return;
}
