// 功能：析构 enable_shared_from_this 对象。
// 名称：~enable_shared_from_this
// 地址：0x3ee350
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_shared_from_this<Aws::Crt::Auth::ICredentialsProvider>::~enable_shared_from_this() */

enable_shared_from_this<Aws::Crt::Auth::ICredentialsProvider> * __thiscall
std::enable_shared_from_this<Aws::Crt::Auth::ICredentialsProvider>::~enable_shared_from_this
          (enable_shared_from_this<Aws::Crt::Auth::ICredentialsProvider> *this)

{
  weak_ptr<Aws::Crt::Auth::ICredentialsProvider>::~weak_ptr
            ((weak_ptr<Aws::Crt::Auth::ICredentialsProvider> *)this);
  return this;
}
