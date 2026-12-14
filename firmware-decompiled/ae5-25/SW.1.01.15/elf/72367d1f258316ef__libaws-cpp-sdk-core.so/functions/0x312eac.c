// 功能：以移动语义把数据接收回调设置到成员 +0x2c
// 名称：SetDataReceivedEventHandler
// 地址：0x312eac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetDataReceivedEventHandler(std::function<void
   (Aws::Http::HttpRequest const*, Aws::Http::HttpResponse*, long long)>&&) */

void __thiscall
Aws::AmazonWebServiceRequest::SetDataReceivedEventHandler
          (AmazonWebServiceRequest *this,function *param_1)

{
  type *ptVar1;

  ptVar1 = std::
           move<std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>&>
                     (param_1);
  std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>::operator=
            ((function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> *)
             (this + 0x2c),(function *)ptVar1);
  return;
}
