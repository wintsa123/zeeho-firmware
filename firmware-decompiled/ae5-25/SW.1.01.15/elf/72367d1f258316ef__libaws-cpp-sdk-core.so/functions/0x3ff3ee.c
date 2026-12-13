// 功能：析构 InputStream 对象。
// 名称：~InputStream
// 地址：0x3ff3ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::InputStream::~InputStream() */

InputStream * __thiscall Aws::Crt::Io::InputStream::~InputStream(InputStream *this)

{
  *(undefined **)this = &DAT_0066068c;
  RefCounted<Aws::Crt::Io::InputStream>::~RefCounted
            ((RefCounted<Aws::Crt::Io::InputStream> *)(this + 0xc));
  std::enable_shared_from_this<Aws::Crt::Io::InputStream>::~enable_shared_from_this
            ((enable_shared_from_this<Aws::Crt::Io::InputStream> *)(this + 4));
  return this;
}
