// 功能：通过过程链接表转发对 CurlWriteCallbackContext::CurlWriteCallbackContext 的调用。
// 名称：CurlWriteCallbackContext
// 地址：0x30042c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
CurlWriteCallbackContext::CurlWriteCallbackContext
          (CurlWriteCallbackContext *this,CurlHttpClient *param_1,HttpRequest *param_2,
          HttpResponse *param_3,RateLimiterInterface *param_4)

{
  CurlWriteCallbackContext(this,param_1,param_2,param_3,param_4);
  return;
}
