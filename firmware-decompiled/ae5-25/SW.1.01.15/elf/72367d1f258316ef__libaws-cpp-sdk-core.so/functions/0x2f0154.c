// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<Aws::Utils::Crypto::PrecalculatedHash,std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,std::__cxx11::string_const&>
// 地址：0x2f0154
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<Aws::Utils::Crypto::PrecalculatedHash,std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,std::__cxx11::string_const&>
               (allocator *param_1,string *param_2)

{
  allocate_shared<Aws::Utils::Crypto::PrecalculatedHash,std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,std::__cxx11::string_const&>
            (param_1,param_2);
  return;
}
