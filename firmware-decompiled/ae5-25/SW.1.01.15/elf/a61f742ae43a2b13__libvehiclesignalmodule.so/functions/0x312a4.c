// 功能：功能未能确认；可见对 swap、_Function_base 的调用。
// 名称：SetDataReceivedEventHandler
// 地址：0x312a4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetDataReceivedEventHandler(std::function<void
   (Aws::Http::HttpRequest const*, Aws::Http::HttpResponse*, long long)>&&) */

void __thiscall
Aws::AmazonWebServiceRequest::SetDataReceivedEventHandler
          (AmazonWebServiceRequest *this,function *param_1)

{
  function afStack_20 [8];
  undefined4 local_18;

  local_18 = 0;
  std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>::swap
            ((function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> *)
             param_1,afStack_20);
  std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>::swap
            ((function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> *)
             afStack_20,(function *)(this + 0x2c));
  std::_Function_base::~_Function_base((_Function_base *)afStack_20);
  return;
}
