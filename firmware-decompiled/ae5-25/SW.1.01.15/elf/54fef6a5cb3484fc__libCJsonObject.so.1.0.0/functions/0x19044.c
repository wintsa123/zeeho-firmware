// 功能：CJsonObject：按下标访问元素。
// 名称：operator[]
// 地址：0x19044
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::operator[](std::__cxx11::string const&) */

CJsonObject * __thiscall neb::CJsonObject::operator[](CJsonObject *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  CJsonObject *this_00;
  pair_conflict apStack_3c [8];
  undefined1 *local_34 [2];
  undefined1 auStack_2c [16];
  CJsonObject *local_1c;

  piVar1 = (int *)std::
                  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
                  ::find((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
                          *)(*(int *)(this + 4) + 0x3c),param_1);
  piVar4 = *(int **)(this + 4);
  if (piVar1 == piVar4 + 0x10) {
    iVar2 = *piVar4;
    if ((((iVar2 == 0) && (iVar2 = piVar4[1], iVar2 == 0)) || (*(int *)(iVar2 + 0xc) != 7)) ||
       (pvVar3 = (void *)FUN_000149b4(iVar2,*(undefined4 *)param_1), pvVar3 == (void *)0x0)) {
      this_00 = operator_new(8);
      CJsonObject(this_00);
      local_34[0] = auStack_2c;
      std::__cxx11::string::_M_construct<char*>
                (local_34,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
      local_1c = this_00;
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
      ::_M_emplace_unique<std::pair<std::__cxx11::string,neb::CJsonObject*>>(apStack_3c);
    }
    else {
      this_00 = operator_new(8);
      CJsonObject(this_00,pvVar3);
      local_34[0] = auStack_2c;
      std::__cxx11::string::_M_construct<char*>
                (local_34,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
      local_1c = this_00;
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
      ::_M_emplace_unique<std::pair<std::__cxx11::string,neb::CJsonObject*>>(apStack_3c);
    }
    if (local_34[0] != auStack_2c) {
      operator_delete(local_34[0]);
      return this_00;
    }
  }
  else {
    this_00 = (CJsonObject *)piVar1[10];
  }
  return this_00;
}
