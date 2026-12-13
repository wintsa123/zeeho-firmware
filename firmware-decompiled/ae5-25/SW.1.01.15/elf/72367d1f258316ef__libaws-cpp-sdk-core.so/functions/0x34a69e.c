// 功能：功能未能确认；可见对 Crypto::MD5::MD5、Crypto::MD5::Calculate 的调用。
// 名称：CalculateMD5
// 地址：0x34a69e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::HashingUtils::CalculateMD5(std::iostream&) */

iostream * Aws::Utils::HashingUtils::CalculateMD5(iostream *param_1)

{
  Array *pAVar1;
  MD5 aMStack_28 [12];
  istream aiStack_1c [20];

  Crypto::MD5::MD5(aMStack_28);
  Crypto::MD5::Calculate(aiStack_1c);
  pAVar1 = (Array *)Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                              ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aiStack_1c);
  Array<unsigned_char>::Array((Array<unsigned_char> *)param_1,pAVar1);
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aiStack_1c);
  Crypto::MD5::~MD5(aMStack_28);
  return param_1;
}
