// 功能：通过过程链接表转发对 Aws::Crt::RefCounted::AcquireRef 的调用。
// 名称：AcquireRef
// 地址：0x2fc6e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::RefCounted<Aws::Crt::Io::InputStream>::AcquireRef
          (RefCounted<Aws::Crt::Io::InputStream> *this)

{
  AcquireRef(this);
  return;
}
