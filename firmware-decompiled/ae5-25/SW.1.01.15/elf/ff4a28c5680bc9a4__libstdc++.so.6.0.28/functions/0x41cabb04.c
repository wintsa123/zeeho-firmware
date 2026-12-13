// 功能：功能未能确认；可见对 _Impl::_Impl 的调用。
// 名称：_S_initialize_once
// 地址：0x41cabb04
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::locale::_S_initialize_once() */

void std::locale::_S_initialize_once(void)

{
  _Impl::_Impl((_Impl *)&DAT_41d69cf8,2);
  _S_classic = &DAT_41d69cf8;
  _S_global = &DAT_41d69cf8;
  return;
}
