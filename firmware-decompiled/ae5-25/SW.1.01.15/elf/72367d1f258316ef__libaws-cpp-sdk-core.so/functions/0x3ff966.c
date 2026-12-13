// 功能：析构 enable_shared_from_this 对象。
// 名称：~enable_shared_from_this
// 地址：0x3ff966
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_shared_from_this<Aws::Crt::Io::InputStream>::~enable_shared_from_this() */

enable_shared_from_this<Aws::Crt::Io::InputStream> * __thiscall
std::enable_shared_from_this<Aws::Crt::Io::InputStream>::~enable_shared_from_this
          (enable_shared_from_this<Aws::Crt::Io::InputStream> *this)

{
  weak_ptr<Aws::Crt::Io::InputStream>::~weak_ptr((weak_ptr<Aws::Crt::Io::InputStream> *)this);
  return this;
}
