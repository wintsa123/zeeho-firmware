// 功能：构造 CurlReadCallbackContext 对象。
// 名称：CurlReadCallbackContext
// 地址：0x32bee2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* CurlReadCallbackContext::CurlReadCallbackContext(Aws::Http::CurlHttpClient const*, void*,
   Aws::Http::HttpRequest*, Aws::Utils::RateLimits::RateLimiterInterface*) */

CurlReadCallbackContext * __thiscall
CurlReadCallbackContext::CurlReadCallbackContext
          (CurlReadCallbackContext *this,CurlHttpClient *param_1,void *param_2,HttpRequest *param_3,
          RateLimiterInterface *param_4)

{
  *(CurlHttpClient **)this = param_1;
  *(void **)(this + 4) = param_2;
  *(RateLimiterInterface **)(this + 8) = param_4;
  *(HttpRequest **)(this + 0xc) = param_3;
  this[0x10] = (CurlReadCallbackContext)0x0;
  return this;
}
