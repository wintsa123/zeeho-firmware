// 功能：HashingUtils::CalculateCRC32C(std::iostream&)：构造 CRC32C 对象，从输入流读取数据计算 CRC32C 校验值并返回结果数组。
// 名称：CalculateCRC32C
// 地址：0x34a7f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::HashingUtils::CalculateCRC32C(std::iostream&) */

iostream * Aws::Utils::HashingUtils::CalculateCRC32C(iostream *param_1)

{
  Array *pAVar1;
  CRC32C aCStack_28 [12];
  istream aiStack_1c [20];

  Crypto::CRC32C::CRC32C(aCStack_28);
  Crypto::CRC32C::Calculate(aiStack_1c);
  pAVar1 = (Array *)Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                              ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aiStack_1c);
  Array<unsigned_char>::Array((Array<unsigned_char> *)param_1,pAVar1);
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aiStack_1c);
  Crypto::CRC32C::~CRC32C(aCStack_28);
  return param_1;
}
