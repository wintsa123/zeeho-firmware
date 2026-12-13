// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign、x_ParseDoc 的调用。
// 名称：SetDoc
// 地址：0x190854
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::SetDoc(std::__cxx11::string const&) */

undefined4 __thiscall ECSDK_MARKUP::CMarkup::SetDoc(CMarkup *this,string *param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(this + 0x50) & 0x30) == 0) {
    std::__cxx11::string::_M_assign((string *)this,param_1);
    *(undefined4 *)(this + 0x1c) = 0;
    **(undefined1 **)(this + 0x18) = 0;
    uVar1 = x_ParseDoc(this);
    return uVar1;
  }
  return 0;
}
