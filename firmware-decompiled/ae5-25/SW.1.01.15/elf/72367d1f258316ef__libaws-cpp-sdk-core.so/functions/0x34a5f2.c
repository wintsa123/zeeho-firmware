// 功能：功能未能确认；可见对 Crypto::Sha1::Sha1、Crypto::Sha1::Calculate 的调用。
// 名称：CalculateSHA1
// 地址：0x34a5f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::HashingUtils::CalculateSHA1(std::iostream&) */

iostream * Aws::Utils::HashingUtils::CalculateSHA1(iostream *param_1)

{
  Array *pAVar1;
  Sha1 aSStack_28 [12];
  istream aiStack_1c [20];

  Crypto::Sha1::Sha1(aSStack_28);
  Crypto::Sha1::Calculate(aiStack_1c);
  pAVar1 = (Array *)Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                              ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aiStack_1c);
  Array<unsigned_char>::Array((Array<unsigned_char> *)param_1,pAVar1);
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aiStack_1c);
  Crypto::Sha1::~Sha1(aSStack_28);
  return param_1;
}
