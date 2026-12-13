// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3f8284
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Crt::Io::TlsConnectionOptions>::Optional() */

Optional<Aws::Crt::Io::TlsConnectionOptions> * __thiscall
Aws::Crt::Optional<Aws::Crt::Io::TlsConnectionOptions>::Optional
          (Optional<Aws::Crt::Io::TlsConnectionOptions> *this)

{
  *(undefined4 *)(this + 0x30) = 0;
  return this;
}
