// 功能：功能未能确认；可见对 Crypto::Sha256::Sha256、std::__cxx11::string::size 的调用。
// 名称：CalculateSHA256TreeHash
// 地址：0x349f84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::HashingUtils::CalculateSHA256TreeHash(std::__cxx11::string const&) */

HashingUtils * __thiscall
Aws::Utils::HashingUtils::CalculateSHA256TreeHash(HashingUtils *this,string *param_1)

{
  int iVar1;
  Array *pAVar2;
  uint uVar3;
  list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
  alStack_64 [12];
  Sha256 aSStack_58 [12];
  string asStack_4c [20];
  string asStack_38 [20];
  string asStack_24 [24];
  uint local_c;

  Crypto::Sha256::Sha256(aSStack_58);
  iVar1 = std::__cxx11::string::size();
  if (iVar1 == 0) {
    Crypto::Sha256::Calculate(asStack_4c);
    pAVar2 = (Array *)Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                                ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_4c);
    Array<unsigned_char>::Array((Array<unsigned_char> *)this,pAVar2);
    Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
              ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_4c);
  }
  else {
    std::__cxx11::
    list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::list
              (alStack_64);
    local_c = 0;
    while (uVar3 = std::__cxx11::string::size(), local_c < uVar3) {
      std::__cxx11::string::string(asStack_24,param_1,local_c,0x100000);
      Crypto::Sha256::Calculate(asStack_38);
      pAVar2 = (Array *)Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                                  ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_38);
      std::__cxx11::
      list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::
      push_back(alStack_64,pAVar2);
      Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
                ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_38);
      std::__cxx11::string::~string(asStack_24);
      local_c = local_c + 0x100000;
    }
    FUN_00349d94(this,alStack_64);
    std::__cxx11::
    list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::~list
              (alStack_64);
  }
  Crypto::Sha256::~Sha256(aSStack_58);
  return this;
}
