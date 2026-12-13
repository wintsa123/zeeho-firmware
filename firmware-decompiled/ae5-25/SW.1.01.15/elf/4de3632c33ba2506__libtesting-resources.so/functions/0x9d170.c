// 功能：析构 function 对象。
// 名称：~function
// 地址：0x9d170
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> ()>::~function() */

function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()> * __thiscall
std::function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()>::~function
          (function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
