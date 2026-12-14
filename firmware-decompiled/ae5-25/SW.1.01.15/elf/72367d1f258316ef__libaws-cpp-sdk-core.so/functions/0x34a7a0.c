// 功能：HashingUtils::CalculateCRC32C(const string&)：构造 CRC32C 对象，对输入字符串计算 CRC32C 并返回结果数组。
// 名称：CalculateCRC32C
// 地址：0x34a7a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::HashingUtils::CalculateCRC32C(std::__cxx11::string const&) */

string * Aws::Utils::HashingUtils::CalculateCRC32C(string *param_1)

{
  Array *pAVar1;
  CRC32C aCStack_28 [12];
  string asStack_1c [20];

  Crypto::CRC32C::CRC32C(aCStack_28);
  Crypto::CRC32C::Calculate(asStack_1c);
  pAVar1 = (Array *)Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                              ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_1c);
  Array<unsigned_char>::Array((Array<unsigned_char> *)param_1,pAVar1);
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_1c);
  Crypto::CRC32C::~CRC32C(aCStack_28);
  return param_1;
}
