// 功能：功能未能确认；可见对 __aeabi_uldivmod 的调用。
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
