// 功能：通过过程链接表转发对 std::function::~function 的调用。
// 名称：~function
// 地址：0x93aa8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()>::~function
          (function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()> *this)

{
  ~function(this);
  return;
}
