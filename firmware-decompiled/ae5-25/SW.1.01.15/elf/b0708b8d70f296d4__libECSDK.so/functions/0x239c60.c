// 功能：功能未能确认；可见对 pthread_once、_Impl::_Impl 的调用。
// 名称：_S_initialize
// 地址：0x239c60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::locale::_S_initialize() */

void std::locale::_S_initialize(void)

{
  pthread_once(&_S_once,_S_initialize_once);
  if (_S_classic == (undefined *)0x0) {
    _Impl::_Impl((_Impl *)&DAT_003749ec,2);
    _S_classic = &DAT_003749ec;
    _S_global = &DAT_003749ec;
    return;
  }
  return;
}
