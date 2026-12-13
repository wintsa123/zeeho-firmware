// 功能：析构 TlsContext 对象。
// 名称：~TlsContext
// 地址：0x317008
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContext::~TlsContext() */

TlsContext * __thiscall Aws::Crt::Io::TlsContext::~TlsContext(TlsContext *this)

{
  std::shared_ptr<aws_tls_ctx>::~shared_ptr((shared_ptr<aws_tls_ctx> *)this);
  return this;
}
