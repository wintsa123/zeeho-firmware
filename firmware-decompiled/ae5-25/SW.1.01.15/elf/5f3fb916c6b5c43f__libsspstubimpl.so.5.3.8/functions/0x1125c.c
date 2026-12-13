// 功能：功能未能确认；可见对 CarPlayAutoTrace::CarPlayAutoTrace、std::__cxx11::string::_M_dispose 的调用。
// 名称：stop
// 地址：0x1125c
// 组件：libsspstubimpl.so.5.3.8
// 反编译器：Ghidra 12.2

/* ScreenStreamPlayerStubImpl::stop() */

undefined4 ScreenStreamPlayerStubImpl::stop(void)

{
  string asStack_74 [24];
  string asStack_5c [24];
  CarPlayAutoTrace aCStack_44 [52];

  FUN_00011080(asStack_74,"./Platform/ScreenStreamPlayerStubImpl.cpp");
  FUN_00011080(asStack_5c,&DAT_000115bd);
  CarPlayAutoTrace::CarPlayAutoTrace(aCStack_44,"ScreenStreamPlayerStubImpl",asStack_74,asStack_5c);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  CarPlayAutoTrace::~CarPlayAutoTrace(aCStack_44);
  return 0;
}
