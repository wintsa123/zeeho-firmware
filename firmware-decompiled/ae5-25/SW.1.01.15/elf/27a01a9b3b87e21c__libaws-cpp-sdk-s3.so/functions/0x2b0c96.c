// 功能：功能未能确认。
// 名称：SetResponseStreamFactory
// 地址：0x2b0c96
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetResponseStreamFactory(std::function<std::iostream* ()> const&)
    */

void __thiscall
Aws::AmazonWebServiceRequest::SetResponseStreamFactory
          (AmazonWebServiceRequest *this,function *param_1)

{
  std::function<std::iostream*()>::operator=((function<std::iostream*()> *)(this + 0x1c),param_1);
  return;
}
