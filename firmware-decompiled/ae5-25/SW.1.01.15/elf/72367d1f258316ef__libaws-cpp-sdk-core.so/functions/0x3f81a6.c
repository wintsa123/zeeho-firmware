// 功能：构造 enable_shared_from_this 对象。
// 名称：enable_shared_from_this
// 地址：0x3f81a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_shared_from_this<Aws::Crt::Http::HttpStream>::enable_shared_from_this() */

enable_shared_from_this<Aws::Crt::Http::HttpStream> * __thiscall
std::enable_shared_from_this<Aws::Crt::Http::HttpStream>::enable_shared_from_this
          (enable_shared_from_this<Aws::Crt::Http::HttpStream> *this)

{
  weak_ptr<Aws::Crt::Http::HttpStream>::weak_ptr((weak_ptr<Aws::Crt::Http::HttpStream> *)this);
  return this;
}
