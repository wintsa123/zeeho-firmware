// 功能：析构 Sigv4HttpRequestSigner 对象。
// 名称：~Sigv4HttpRequestSigner
// 地址：0x3f3088
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::Sigv4HttpRequestSigner::~Sigv4HttpRequestSigner() */

Sigv4HttpRequestSigner * __thiscall
Aws::Crt::Auth::Sigv4HttpRequestSigner::~Sigv4HttpRequestSigner(Sigv4HttpRequestSigner *this)

{
  *(undefined ***)this = &PTR__Sigv4HttpRequestSigner_00660390;
  IHttpRequestSigner::~IHttpRequestSigner((IHttpRequestSigner *)this);
  return this;
}
