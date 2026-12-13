// 功能：AEvent：查找 Int32。
// 名称：findInt32
// 地址：0x3eb50
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* AEvent::findInt32(std::__cxx11::string const&, int*) */

undefined4 __thiscall AEvent::findInt32(AEvent *this,string *param_1,int *param_2)

{
  AEvent *pAVar1;

  pAVar1 = (AEvent *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
           ::find((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
                   *)(this + 4),param_1);
  if ((pAVar1 == this + 8) || (*(int *)(pAVar1 + 0x38) != 0)) {
    return 0;
  }
  *param_2 = *(int *)(pAVar1 + 0x28);
  return 1;
}
