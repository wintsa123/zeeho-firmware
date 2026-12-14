// 功能：用右值 std::function 设置 AmazonWebServiceRequest 的数据发送回调（成员偏移 +0x3c），旧回调随临时对象析构。
// 名称：SetDataSentEventHandler
// 地址：0x31324
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetDataSentEventHandler(std::function<void (Aws::Http::HttpRequest
   const*, long long)>&&) */

void __thiscall
Aws::AmazonWebServiceRequest::SetDataSentEventHandler
          (AmazonWebServiceRequest *this,function *param_1)

{
  function afStack_20 [8];
  undefined4 local_18;

  local_18 = 0;
  std::function<void(Aws::Http::HttpRequest_const*,long_long)>::swap
            ((function<void(Aws::Http::HttpRequest_const*,long_long)> *)param_1,afStack_20);
  std::function<void(Aws::Http::HttpRequest_const*,long_long)>::swap
            ((function<void(Aws::Http::HttpRequest_const*,long_long)> *)afStack_20,
             (function *)(this + 0x3c));
  std::_Function_base::~_Function_base((_Function_base *)afStack_20);
  return;
}
