// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_b<std::__cxx11::string*,std::__cxx11::string*>
// 地址：0xd50d2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string* std::__copy_move_backward<true, false,
   std::random_access_iterator_tag>::__copy_move_b<std::__cxx11::string*,
   std::__cxx11::string*>(std::__cxx11::string*, std::__cxx11::string*, std::__cxx11::string*) */

string * std::__copy_move_backward<true,false,std::random_access_iterator_tag>::
         __copy_move_b<std::__cxx11::string*,std::__cxx11::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  type *ptVar1;
  string *local_1c;
  string *local_18;
  int local_c;

  local_1c = param_3;
  local_18 = param_2;
  for (local_c = ((int)param_2 - (int)param_1 >> 3) * -0x55555555; 0 < local_c;
      local_c = local_c + -1) {
    local_1c = local_1c + -0x18;
    local_18 = local_18 + -0x18;
    ptVar1 = move<std::__cxx11::string&>(local_18);
    std::__cxx11::string::operator=(local_1c,(string *)ptVar1);
  }
  return local_1c;
}
