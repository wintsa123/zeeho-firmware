// 功能：功能未能确认；可见对 begin、_List_const_iterator 的调用。
// 名称：FUN_000a8ac4
// 地址：0xa8ac4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000a8ac4(int param_1,ostream *param_2)

{
  int iVar1;
  char *pcVar2;
  ostream *poVar3;
  _List_const_iterator<std::pair<char,char_const*>> a_Stack_20 [4];
  undefined4 local_1c;
  _List_const_iterator<std::pair<char,char_const*>> a_Stack_18 [4];
  undefined4 local_14 [2];

  FUN_000a8c22(param_1,param_2);
  FUN_000a8bae(param_1);
  local_1c = std::__cxx11::
             list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::begin
                       ((list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>
                         *)(param_1 + 0x14));
  std::_List_const_iterator<std::pair<char,char_const*>>::_List_const_iterator
            (a_Stack_20,(_List_iterator *)&local_1c);
  while( true ) {
    local_14[0] = std::__cxx11::
                  list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::end
                            ((list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>
                              *)(param_1 + 0x14));
    std::_List_const_iterator<std::pair<char,char_const*>>::_List_const_iterator
              (a_Stack_18,(_List_iterator *)local_14);
    iVar1 = std::operator!=((_List_const_iterator *)a_Stack_20,(_List_const_iterator *)a_Stack_18);
    if (iVar1 == 0) break;
    pcVar2 = (char *)std::_List_const_iterator<std::pair<char,char_const*>>::operator->(a_Stack_20);
    poVar3 = std::operator<<(param_2,*pcVar2);
    iVar1 = std::_List_const_iterator<std::pair<char,char_const*>>::operator->(a_Stack_20);
    poVar3 = std::operator<<(poVar3,*(char **)(iVar1 + 4));
    std::operator<<(poVar3,"\n");
    std::_List_const_iterator<std::pair<char,char_const*>>::operator++(a_Stack_20);
  }
  return;
}
