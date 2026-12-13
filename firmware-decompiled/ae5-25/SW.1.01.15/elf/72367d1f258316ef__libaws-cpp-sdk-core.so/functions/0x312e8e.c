// 功能：功能未能确认。
// 名称：SetContinueRequestHandler
// 地址：0x312e8e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetContinueRequestHandler(std::function<bool
   (Aws::Http::HttpRequest const*)> const&) */

void __thiscall
Aws::AmazonWebServiceRequest::SetContinueRequestHandler
          (AmazonWebServiceRequest *this,function *param_1)

{
  std::function<bool(Aws::Http::HttpRequest_const*)>::operator=
            ((function<bool(Aws::Http::HttpRequest_const*)> *)(this + 0x4c),param_1);
  return;
}
