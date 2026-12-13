// 功能：通过过程链接表转发对 CurlReadCallbackContext::CurlReadCallbackContext 的调用。
// 名称：CurlReadCallbackContext
// 地址：0x309ac4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
CurlReadCallbackContext::CurlReadCallbackContext
          (CurlReadCallbackContext *this,CurlHttpClient *param_1,void *param_2,HttpRequest *param_3,
          RateLimiterInterface *param_4)

{
  CurlReadCallbackContext(this,param_1,param_2,param_3,param_4);
  return;
}
