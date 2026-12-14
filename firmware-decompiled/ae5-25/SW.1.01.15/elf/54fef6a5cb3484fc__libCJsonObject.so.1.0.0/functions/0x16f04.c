// 功能：实现 Clear：清理、释放相关资源或注销对象；调用 neb::CJsonObject::Clear、FUN_000148d0、std::_Rb_tree_increment、_M_erase，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Clear
// 地址：0x16f04
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Clear() */

void __thiscall neb::CJsonObject::Clear(CJsonObject *this)

{
  int *piVar1;
  _Rb_tree_node_base *p_Var2;
  int *piVar3;
  int iVar4;

  piVar3 = *(int **)(this + 4);
  piVar3[1] = 0;
  piVar3[2] = 0;
  if (*piVar3 != 0) {
    FUN_000148d0();
    piVar3 = *(int **)(this + 4);
    *piVar3 = 0;
  }
  p_Var2 = (_Rb_tree_node_base *)piVar3[0xc];
  if (p_Var2 != (_Rb_tree_node_base *)(piVar3 + 10)) {
    do {
      piVar1 = *(int **)(p_Var2 + 0x14);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
        piVar3 = *(int **)(this + 4);
        *(undefined4 *)(p_Var2 + 0x14) = 0;
      }
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
    } while (p_Var2 != (_Rb_tree_node_base *)(piVar3 + 10));
  }
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
  ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
              *)(piVar3 + 9),(_Rb_tree_node *)piVar3[0xb]);
  piVar3[0xc] = (int)p_Var2;
  piVar3[0xd] = (int)p_Var2;
  piVar3[0xb] = 0;
  piVar3[0xe] = 0;
  iVar4 = *(int *)(this + 4);
  p_Var2 = *(_Rb_tree_node_base **)(iVar4 + 0x48);
  if (p_Var2 != (_Rb_tree_node_base *)(iVar4 + 0x40)) {
    do {
      piVar3 = *(int **)(p_Var2 + 0x28);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
        iVar4 = *(int *)(this + 4);
        *(undefined4 *)(p_Var2 + 0x28) = 0;
      }
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
    } while (p_Var2 != (_Rb_tree_node_base *)(iVar4 + 0x40));
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
              *)(iVar4 + 0x3c),*(_Rb_tree_node **)(iVar4 + 0x44));
  *(_Rb_tree_node_base **)(iVar4 + 0x48) = p_Var2;
  *(_Rb_tree_node_base **)(iVar4 + 0x4c) = p_Var2;
  *(undefined4 *)(iVar4 + 0x44) = 0;
  *(undefined4 *)(iVar4 + 0x50) = 0;
  return;
}
