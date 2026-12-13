// 功能：功能未能确认；可见对 Outcome 的调用。
// 名称：Calculate
// 地址：0x352e62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::PrecalculatedHash::Calculate(std::__cxx11::string const&) */

PrecalculatedHash * __thiscall
Aws::Utils::Crypto::PrecalculatedHash::Calculate(PrecalculatedHash *this,string *param_1)

{
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::Outcome
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)this,(Outcome *)(param_1 + 0x1c));
  return this;
}
