// 功能：析构 Sha1 对象。
// 名称：~Sha1
// 地址：0x3539d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha1::~Sha1() */

Sha1 * __thiscall Aws::Utils::Crypto::Sha1::~Sha1(Sha1 *this)

{
  ~Sha1(this);
  operator_delete(this);
  return this;
}
