// 功能：功能未能确认；可见对 end、_List_const_iterator 的调用。
// 名称：FUN_000a8bae
// 地址：0xa8bae
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000a8bae(int param_1)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  local_1c = std::__cxx11::
             list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::end
                       ((list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>
                         *)(param_1 + 0x14));
  std::_List_const_iterator<std::pair<char,char_const*>>::_List_const_iterator
            ((_List_const_iterator<std::pair<char,char_const*>> *)&local_20,
             (_List_iterator *)&local_1c);
  std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
  splice((list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *)
         (param_1 + 0x14),local_20,param_1 + 0x2c);
  local_14[0] = std::__cxx11::
                list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::end
                          ((list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>
                            *)(param_1 + 0x14));
  std::_List_const_iterator<std::pair<char,char_const*>>::_List_const_iterator
            ((_List_const_iterator<std::pair<char,char_const*>> *)&local_18,
             (_List_iterator *)local_14);
  std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
  splice((list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *)
         (param_1 + 0x14),local_18,param_1 + 0x20);
  return;
}
