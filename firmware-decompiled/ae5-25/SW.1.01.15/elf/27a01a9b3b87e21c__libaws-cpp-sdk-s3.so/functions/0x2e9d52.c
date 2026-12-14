// 功能：实现 _M_erase_aux：清理、释放相关资源或注销对象；调用 begin、_Rb_tree_const_iterator、end、clear，操作全局量 LAB_002e9dc2，根据条件分支处理，包含循环遍历。
// 名称：_M_erase_aux
// 地址：0x2e9d52
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::__cxx11::string, std::_Identity<std::__cxx11::string >,
   std::less<std::__cxx11::string >, std::allocator<std::__cxx11::string >
   >::_M_erase_aux(std::_Rb_tree_const_iterator<std::__cxx11::string >,
   std::_Rb_tree_const_iterator<std::__cxx11::string >) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::_M_erase_aux(_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
               *this,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_24;
  undefined4 local_20;
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  *local_1c;
  _Rb_tree_const_iterator<std::__cxx11::string> a_Stack_18 [4];
  undefined4 local_14;
  _Rb_tree_const_iterator<std::__cxx11::string> a_Stack_10 [4];
  undefined4 local_c;

  local_24 = param_3;
  local_20 = param_2;
  local_1c = this;
  local_14 = begin(this);
  _Rb_tree_const_iterator<std::__cxx11::string>::_Rb_tree_const_iterator
            (a_Stack_18,(_Rb_tree_iterator *)&local_14);
  iVar2 = std::operator==((_Rb_tree_const_iterator *)&local_20,(_Rb_tree_const_iterator *)a_Stack_18
                         );
  if (iVar2 != 0) {
    local_c = end(local_1c);
    _Rb_tree_const_iterator<std::__cxx11::string>::_Rb_tree_const_iterator
              (a_Stack_10,(_Rb_tree_iterator *)&local_c);
    iVar2 = std::operator==((_Rb_tree_const_iterator *)&local_24,
                            (_Rb_tree_const_iterator *)a_Stack_10);
    if (iVar2 != 0) {
      bVar1 = true;
      goto LAB_002e9dc2;
    }
  }
  bVar1 = false;
LAB_002e9dc2:
  if (bVar1) {
    clear(local_1c);
  }
  else {
    while (iVar2 = std::operator!=((_Rb_tree_const_iterator *)&local_20,
                                   (_Rb_tree_const_iterator *)&local_24), iVar2 != 0) {
      uVar3 = _Rb_tree_const_iterator<std::__cxx11::string>::operator++
                        ((_Rb_tree_const_iterator<std::__cxx11::string> *)&local_20,0);
      _M_erase_aux(local_1c,uVar3);
    }
  }
  return;
}
