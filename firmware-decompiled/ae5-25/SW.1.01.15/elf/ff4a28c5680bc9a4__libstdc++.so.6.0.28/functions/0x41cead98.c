// 功能：功能未能确认；可见对 ios_base::_M_init、_M_cache_locale 的调用。
// 名称：init
// 地址：0x41cead98
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::init(std::streambuf*) */

void __thiscall std::ios::init(ios *this,streambuf *param_1)

{
  ios_base::_M_init((ios_base *)this);
  _M_cache_locale(this,(locale *)(this + 0x6c));
  *(streambuf **)(this + 0x78) = param_1;
  *(undefined4 *)(this + 0x70) = 0;
  *(uint *)(this + 0x14) = (uint)(param_1 == (streambuf *)0x0);
  *(undefined2 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}
