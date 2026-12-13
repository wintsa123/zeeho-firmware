// 功能：构造 __numpunct_cache 对象。
// 名称：__numpunct_cache
// 地址：0x41d0c4f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__numpunct_cache<wchar_t>::__numpunct_cache(unsigned int) */

void __thiscall
std::__numpunct_cache<wchar_t>::__numpunct_cache(__numpunct_cache<wchar_t> *this,uint param_1)

{
  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR____numpunct_cache_41d63ee0;
  this[0x10] = (__numpunct_cache<wchar_t>)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x124] = (__numpunct_cache<wchar_t>)0x0;
  return;
}
