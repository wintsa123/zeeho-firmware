// 功能：功能未能确认；可见对 swap、_Function_base 的调用。
// 名称：SetRequestRetryHandler
// 地址：0x31474
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetRequestRetryHandler(std::function<void
   (Aws::AmazonWebServiceRequest const&)>&&) */

void __thiscall
Aws::AmazonWebServiceRequest::SetRequestRetryHandler
          (AmazonWebServiceRequest *this,function *param_1)

{
  function afStack_20 [8];
  undefined4 local_18;

  local_18 = 0;
  std::function<void(Aws::AmazonWebServiceRequest_const&)>::swap
            ((function<void(Aws::AmazonWebServiceRequest_const&)> *)param_1,afStack_20);
  std::function<void(Aws::AmazonWebServiceRequest_const&)>::swap
            ((function<void(Aws::AmazonWebServiceRequest_const&)> *)afStack_20,
             (function *)(this + 0x6c));
  std::_Function_base::~_Function_base((_Function_base *)afStack_20);
  return;
}
