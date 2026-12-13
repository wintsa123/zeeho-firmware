// 功能：读取并返回 this 偏移 0x30 处的字段。
// 名称：operator*
// 地址：0x3f7bfa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Crt::Io::TlsConnectionOptions>::TEMPNAMEPLACEHOLDERVALUE() const & */

undefined4 __thiscall
Aws::Crt::Optional<Aws::Crt::Io::TlsConnectionOptions>::operator*
          (Optional<Aws::Crt::Io::TlsConnectionOptions> *this)

{
  return *(undefined4 *)(this + 0x30);
}
