// 功能：模 312 的 __calc：调用 __aeabi_uldivmod 将 64 位输入除以 0x138，取余数寄存器的低/高 32 位组成结果返回。
// 名称：__calc
// 地址：0x34ebfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Mod<unsigned long long, 312ull, 1ull, 0ull, true, true>::__calc(unsigned long
   long) */

undefined8 __thiscall
std::__detail::_Mod<unsigned_long_long,312ull,1ull,0ull,true,true>::__calc
          (_Mod<unsigned_long_long,312ull,1ull,0ull,true,true> *this,ulonglong param_1)

{
  undefined4 in_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;

  __aeabi_uldivmod(this,in_r1,0x138,0);
  return CONCAT44(extraout_r3,extraout_r2);
}
