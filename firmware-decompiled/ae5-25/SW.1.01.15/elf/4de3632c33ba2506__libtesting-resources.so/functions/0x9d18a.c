// 功能：析构 function 对象。
// 名称：~function
// 地址：0x9d18a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::function<std::shared_ptr<Aws::Utils::Crypto::SecureRandomFactory> ()>::~function() */

function<std::shared_ptr<Aws::Utils::Crypto::SecureRandomFactory>()> * __thiscall
std::function<std::shared_ptr<Aws::Utils::Crypto::SecureRandomFactory>()>::~function
          (function<std::shared_ptr<Aws::Utils::Crypto::SecureRandomFactory>()> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
