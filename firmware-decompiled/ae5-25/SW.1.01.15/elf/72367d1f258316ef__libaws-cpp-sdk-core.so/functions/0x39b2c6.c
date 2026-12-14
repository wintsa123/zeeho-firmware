// 功能：若服务请求提供非空 body stream 则返回它，否则返回一个空的 stringstream 作为请求体流。
// 名称：GetBodyStream
// 地址：0x39b2c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::GetBodyStream(Aws::AmazonWebServiceRequest const&) const */

AmazonWebServiceRequest * Aws::Client::AWSClient::GetBodyStream(AmazonWebServiceRequest *param_1)

{
  bool bVar1;
  int *in_r2;
  shared_ptr asStack_20 [8];
  Aws aAStack_18 [12];

  (**(code **)(*in_r2 + 8))(asStack_20,in_r2);
  bVar1 = std::operator!=(asStack_20,(_func_decltype_nullptr *)0x0);
  std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)asStack_20);
  if (bVar1) {
    (**(code **)(*in_r2 + 8))(param_1,in_r2);
  }
  else {
    MakeShared<std::__cxx11::stringstream,char_const(&)[1]>(aAStack_18,"AWSClient","");
    std::shared_ptr<std::iostream>::shared_ptr<std::__cxx11::stringstream,void>
              ((shared_ptr<std::iostream> *)param_1,(shared_ptr *)aAStack_18);
    std::shared_ptr<std::__cxx11::stringstream>::~shared_ptr
              ((shared_ptr<std::__cxx11::stringstream> *)aAStack_18);
  }
  return param_1;
}
