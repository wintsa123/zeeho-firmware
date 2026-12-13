// 功能：构造 RefCounted 对象。
// 名称：RefCounted
// 地址：0x3ffac8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::RefCounted<Aws::Crt::Io::InputStream>::RefCounted() */

RefCounted<Aws::Crt::Io::InputStream> * __thiscall
Aws::Crt::RefCounted<Aws::Crt::Io::InputStream>::RefCounted
          (RefCounted<Aws::Crt::Io::InputStream> *this)

{
  *(undefined4 *)this = 0;
  std::shared_ptr<Aws::Crt::Io::InputStream>::shared_ptr
            ((shared_ptr<Aws::Crt::Io::InputStream> *)(this + 4));
  std::mutex::mutex((mutex *)(this + 0xc));
  return this;
}
