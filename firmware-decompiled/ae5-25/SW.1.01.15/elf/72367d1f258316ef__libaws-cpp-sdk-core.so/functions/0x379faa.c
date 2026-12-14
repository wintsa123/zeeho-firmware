// 功能：AWSErrorMarshaller 的 FindErrorByHttpResponseCode 实现：按 HTTP 状态码在映射表中查找错误枚举。
// 名称：FindErrorByHttpResponseCode
// 地址：0x379faa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSErrorMarshaller::FindErrorByHttpResponseCode(Aws::Http::HttpResponseCode) const
    */

CoreErrorsMapper *
Aws::Client::AWSErrorMarshaller::FindErrorByHttpResponseCode
          (CoreErrorsMapper *param_1,undefined4 param_2,undefined4 param_3)

{
  CoreErrorsMapper::GetErrorForHttpResponseCode(param_1,param_3);
  return param_1;
}
