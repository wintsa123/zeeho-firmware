// 功能：设置 ServiceSpecificParameters 共享指针（+0x110）。
// 名称：SetServiceSpecificParameters
// 地址：0x3a46ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::SetServiceSpecificParameters(std::shared_ptr<Aws::Http::ServiceSpecificParameters>
   const&) */

void __thiscall
Aws::Http::HttpRequest::SetServiceSpecificParameters(HttpRequest *this,shared_ptr *param_1)

{
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::operator=
            ((shared_ptr<Aws::Http::ServiceSpecificParameters> *)(this + 0x110),param_1);
  return;
}
