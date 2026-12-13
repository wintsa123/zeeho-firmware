// 功能：功能未能确认；通过 *piVar1 + 8 处的函数指针间接调用。
// 名称：Calculate
// 地址：0x34ee76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CRC32C::Calculate(std::__cxx11::string const&) */

string * Aws::Utils::Crypto::CRC32C::Calculate(string *param_1)

{
  int *piVar1;
  int in_r1;
  undefined4 in_r2;

  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(in_r1 + 4));
  (**(code **)(*piVar1 + 8))(param_1,piVar1,in_r2);
  return param_1;
}
