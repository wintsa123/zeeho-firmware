// 功能：功能未能确认；可见对 Crypto::CRC32::CRC32、Crypto::CRC32::Calculate 的调用。
// 名称：CalculateCRC32
// 地址：0x34a6f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::HashingUtils::CalculateCRC32(std::__cxx11::string const&) */

string * Aws::Utils::HashingUtils::CalculateCRC32(string *param_1)

{
  Array *pAVar1;
  CRC32 aCStack_28 [12];
  string asStack_1c [20];

  Crypto::CRC32::CRC32(aCStack_28);
  Crypto::CRC32::Calculate(asStack_1c);
  pAVar1 = (Array *)Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                              ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_1c);
  Array<unsigned_char>::Array((Array<unsigned_char> *)param_1,pAVar1);
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_1c);
  Crypto::CRC32::~CRC32(aCStack_28);
  return param_1;
}
