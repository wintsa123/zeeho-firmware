// 功能：实现 _Destroy<Aws::Endpoint::EndpointParameter>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::Endpoint::EndpointParameter>、Aws::Endpoint::EndpointParameter::~EndpointParameter，返回处理结果。
// 名称：_Destroy<Aws::Endpoint::EndpointParameter>
// 地址：0x2f6c14
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::Endpoint::EndpointParameter>(Aws::Endpoint::EndpointParameter*) */

void std::_Destroy<Aws::Endpoint::EndpointParameter>(EndpointParameter *param_1)

{
  Aws::Endpoint::EndpointParameter::~EndpointParameter(param_1);
  return;
}
