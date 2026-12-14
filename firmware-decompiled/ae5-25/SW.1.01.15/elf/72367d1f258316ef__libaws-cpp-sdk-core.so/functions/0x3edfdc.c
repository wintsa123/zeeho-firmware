// 功能：读取 TlsContext 底层 aws_tls_ctx 句柄：从 shared_ptr 中取得裸指针，供 C 接口签名/TLS 连接使用。
// 名称：GetUnderlyingHandle
// 地址：0x3edfdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContext::GetUnderlyingHandle() const */

undefined4 __thiscall Aws::Crt::Io::TlsContext::GetUnderlyingHandle(TlsContext *this)

{
  undefined4 uVar1;

  uVar1 = std::__shared_ptr<aws_tls_ctx,(__gnu_cxx::_Lock_policy)2>::get
                    ((__shared_ptr<aws_tls_ctx,(__gnu_cxx::_Lock_policy)2> *)this);
  return uVar1;
}
