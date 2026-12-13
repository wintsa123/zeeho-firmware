// 功能：调用 _M_load_and_test_until 并返回其结果。
// 名称：_M_load_and_test
// 地址：0x3fc36c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__atomic_futex_unsigned<2147483648u>::_M_load_and_test(unsigned int, unsigned int, bool,
   std::memory_order) */

undefined4 __thiscall
std::__atomic_futex_unsigned<2147483648u>::_M_load_and_test
          (__atomic_futex_unsigned<2147483648u> *this,undefined4 param_1,undefined4 param_2,
          undefined1 param_3,undefined4 param_5)

{
  undefined4 uVar1;

  uVar1 = _M_load_and_test_until(this,param_1,param_2,param_3,param_5,0,0,0);
  return uVar1;
}
