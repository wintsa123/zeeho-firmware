// 功能：实现 SetRequestSignedHandler：设置、写入或发送数据；调用 Aws::AmazonWebServiceRequest::SetRequestSignedHandler，返回处理结果。
// 名称：SetRequestSignedHandler
// 地址：0x2b0c60
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetRequestSignedHandler(std::function<void (Aws::Http::HttpRequest
   const&)> const&) */

void __thiscall
Aws::AmazonWebServiceRequest::SetRequestSignedHandler
          (AmazonWebServiceRequest *this,function *param_1)

{
  std::function<void(Aws::Http::HttpRequest_const&)>::operator=
            ((function<void(Aws::Http::HttpRequest_const&)> *)(this + 0x5c),param_1);
  return;
}
