// 功能：string：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x23af54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::_M_dispose() */

void __thiscall std::__cxx11::string::_M_dispose(string *this)

{
  if (*(string **)this == this + 8) {
    return;
  }
  operator_delete(*(string **)this);
  return;
}
