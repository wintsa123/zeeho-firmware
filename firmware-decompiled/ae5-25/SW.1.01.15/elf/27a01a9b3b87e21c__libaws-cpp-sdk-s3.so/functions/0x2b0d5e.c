// 功能：实现 SetContinueRequestHandler：设置、写入或发送数据；调用 Aws::AmazonWebServiceRequest::SetContinueRequestHandler，返回处理结果。
// 名称：SetContinueRequestHandler
// 地址：0x2b0d5e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetContinueRequestHandler(std::function<bool
   (Aws::Http::HttpRequest const*)>&&) */

void __thiscall
Aws::AmazonWebServiceRequest::SetContinueRequestHandler
          (AmazonWebServiceRequest *this,function *param_1)

{
  type *ptVar1;

  ptVar1 = std::move<std::function<bool(Aws::Http::HttpRequest_const*)>&>(param_1);
  std::function<bool(Aws::Http::HttpRequest_const*)>::operator=
            ((function<bool(Aws::Http::HttpRequest_const*)> *)(this + 0x4c),(function *)ptVar1);
  return;
}
