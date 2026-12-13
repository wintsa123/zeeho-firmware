// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<Aws::Client::DefaultRetryQuotaContainer,void>
// 地址：0x2f0820
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<Aws::Client::RetryQuotaContainer>::
shared_ptr<Aws::Client::DefaultRetryQuotaContainer,void>
          (shared_ptr<Aws::Client::RetryQuotaContainer> *this,shared_ptr *param_1)

{
  shared_ptr<Aws::Client::DefaultRetryQuotaContainer,void>(this,param_1);
  return;
}
