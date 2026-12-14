// 功能：以移动语义把数据发送回调设置到成员 +0x3c
// 名称：SetDataSentEventHandler
// 地址：0x312ed4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetDataSentEventHandler(std::function<void (Aws::Http::HttpRequest
   const*, long long)>&&) */

void __thiscall
Aws::AmazonWebServiceRequest::SetDataSentEventHandler
          (AmazonWebServiceRequest *this,function *param_1)

{
  type *ptVar1;

  ptVar1 = std::move<std::function<void(Aws::Http::HttpRequest_const*,long_long)>&>(param_1);
  std::function<void(Aws::Http::HttpRequest_const*,long_long)>::operator=
            ((function<void(Aws::Http::HttpRequest_const*,long_long)> *)(this + 0x3c),
             (function *)ptVar1);
  return;
}
