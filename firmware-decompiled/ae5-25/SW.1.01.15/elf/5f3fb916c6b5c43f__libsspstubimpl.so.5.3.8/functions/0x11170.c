// 功能：析构 ScreenStreamPlayerStubImpl 对象。
// 名称：~ScreenStreamPlayerStubImpl
// 地址：0x11170
// 组件：libsspstubimpl.so.5.3.8
// 反编译器：Ghidra 12.2

/* ScreenStreamPlayerStubImpl::~ScreenStreamPlayerStubImpl() */

ScreenStreamPlayerStubImpl * __thiscall
ScreenStreamPlayerStubImpl::~ScreenStreamPlayerStubImpl(ScreenStreamPlayerStubImpl *this)

{
  string asStack_7c [24];
  string asStack_64 [24];
  CarPlayAutoTrace aCStack_4c [56];

  *(undefined ***)this = &PTR__ScreenStreamPlayerStubImpl_00021e84;
  FUN_00011080(asStack_7c,"./Platform/ScreenStreamPlayerStubImpl.cpp");
  FUN_00011080(asStack_64,"~ScreenStreamPlayerStubImpl");
  CarPlayAutoTrace::CarPlayAutoTrace(aCStack_4c,"ScreenStreamPlayerStubImpl",asStack_7c,asStack_64);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  if (*(SPVideoUiRender **)(this + 4) != (SPVideoUiRender *)0x0) {
    video::SPVideoUiRender::destroy(*(SPVideoUiRender **)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  CarPlayAutoTrace::~CarPlayAutoTrace(aCStack_4c);
  return this;
}
