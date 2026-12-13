// 功能：析构 IoOptions 对象。
// 名称：~IoOptions
// 地址：0x9d26e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::IoOptions::~IoOptions() */

IoOptions * __thiscall Aws::IoOptions::~IoOptions(IoOptions *this)

{
  std::function<std::shared_ptr<Aws::Crt::Io::TlsConnectionOptions>()>::~function
            ((function<std::shared_ptr<Aws::Crt::Io::TlsConnectionOptions>()> *)(this + 0x10));
  std::function<std::shared_ptr<Aws::Crt::Io::ClientBootstrap>()>::~function
            ((function<std::shared_ptr<Aws::Crt::Io::ClientBootstrap>()> *)this);
  return this;
}
