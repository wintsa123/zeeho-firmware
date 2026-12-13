// 功能：AEvent：查找 Variant。
// 名称：findVariant
// 地址：0x3ec78
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* AEvent::findVariant(std::__cxx11::string const&, ECVariant*) */

undefined4 __thiscall AEvent::findVariant(AEvent *this,string *param_1,ECVariant *param_2)

{
  AEvent *pAVar1;
  undefined4 uVar2;
  int *piVar3;

  pAVar1 = (AEvent *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
           ::find((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
                   *)(this + 4),param_1);
  if ((pAVar1 == this + 8) || (*(int *)(pAVar1 + 0x38) != 2)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if (*(int **)(pAVar1 + 0x34) != (int *)0x0) {
      uVar2 = (**(code **)(**(int **)(pAVar1 + 0x34) + 0xc))();
    }
    piVar3 = *(int **)param_2;
    *(undefined4 *)param_2 = uVar2;
    uVar2 = 1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
      return 1;
    }
  }
  return uVar2;
}
