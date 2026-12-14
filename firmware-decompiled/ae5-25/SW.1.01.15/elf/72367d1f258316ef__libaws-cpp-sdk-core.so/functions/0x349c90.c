// 功能：HashingUtils::CalculateSHA256HMAC(const Array<uchar>& key, const Array<uchar>& data)：构造 Sha256HMAC，调用 Calculate 后经 GetResult 返回 HMAC 字节数组。
// 名称：CalculateSHA256HMAC
// 地址：0x349c90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::HashingUtils::CalculateSHA256HMAC(Aws::Utils::Array<unsigned char> const&,
   Aws::Utils::Array<unsigned char> const&) */

Array * Aws::Utils::HashingUtils::CalculateSHA256HMAC(Array *param_1,Array *param_2)

{
  Array *pAVar1;
  Sha256HMAC aSStack_28 [12];
  Array aAStack_1c [20];

  Crypto::Sha256HMAC::Sha256HMAC(aSStack_28);
  Crypto::Sha256HMAC::Calculate(aAStack_1c,(Array *)aSStack_28);
  pAVar1 = (Array *)Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                              ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aAStack_1c);
  Array<unsigned_char>::Array((Array<unsigned_char> *)param_1,pAVar1);
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aAStack_1c);
  Crypto::Sha256HMAC::~Sha256HMAC(aSStack_28);
  return param_1;
}
