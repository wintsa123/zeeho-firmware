// 功能：功能未能确认。
// 名称：SetRequestRetryHandler
// 地址：0x312f42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetRequestRetryHandler(std::function<void
   (Aws::AmazonWebServiceRequest const&)>&&) */

void __thiscall
Aws::AmazonWebServiceRequest::SetRequestRetryHandler
          (AmazonWebServiceRequest *this,function *param_1)

{
  type *ptVar1;

  ptVar1 = std::move<std::function<void(Aws::AmazonWebServiceRequest_const&)>&>(param_1);
  std::function<void(Aws::AmazonWebServiceRequest_const&)>::operator=
            ((function<void(Aws::AmazonWebServiceRequest_const&)> *)(this + 0x6c),(function *)ptVar1
            );
  return;
}
