// 功能：析构 PrecalculatedHash 对象。
// 名称：~PrecalculatedHash
// 地址：0x352dfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::PrecalculatedHash::~PrecalculatedHash() */

PrecalculatedHash * __thiscall
Aws::Utils::Crypto::PrecalculatedHash::~PrecalculatedHash(PrecalculatedHash *this)

{
  *(undefined ***)this = &PTR__PrecalculatedHash_0065db20;
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)(this + 0x1c));
  std::__cxx11::string::~string((string *)(this + 4));
  Hash::~Hash((Hash *)this);
  return this;
}
