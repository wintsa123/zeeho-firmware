// 功能：构造 __moneypunct_cache 对象。
// 名称：__moneypunct_cache
// 地址：0x41d0bb84
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__moneypunct_cache<wchar_t, false>::__moneypunct_cache(unsigned int) */

void __thiscall
std::__moneypunct_cache<wchar_t,false>::__moneypunct_cache
          (__moneypunct_cache<wchar_t,false> *this,uint param_1)

{
  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR____moneypunct_cache_41d63ea8;
  this[0x10] = (__moneypunct_cache<wchar_t,false>)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  this[0x6c] = (__moneypunct_cache<wchar_t,false>)0x0;
  return;
}
