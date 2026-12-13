// 功能：功能未能确认；可见对 get 的调用。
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
