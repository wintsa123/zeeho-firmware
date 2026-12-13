// 功能：功能未能确认；可见对 get、std::__cxx11::string::c_str 的调用。
// 名称：value_param
// 地址：0xbaeaa
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestInfo::value_param() const */

undefined4 __thiscall testing::TestInfo::value_param(TestInfo *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = std::
          unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
          get((unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
               *)(this + 0x34));
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    std::unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
    operator->((unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
                *)(this + 0x34));
    uVar2 = std::__cxx11::string::c_str();
  }
  return uVar2;
}
