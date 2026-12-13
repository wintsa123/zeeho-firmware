// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<std::__cxx11::string*,std::insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>>
// 地址：0xce0d0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::insert_iterator<std::unordered_set<std::__cxx11::string, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::__cxx11::string > > >
   std::__copy_move<true, false, std::random_access_iterator_tag>::__copy_m<std::__cxx11::string*,
   std::insert_iterator<std::unordered_set<std::__cxx11::string, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::__cxx11::string > > >
   >(std::__cxx11::string*, std::__cxx11::string*,
   std::insert_iterator<std::unordered_set<std::__cxx11::string, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::__cxx11::string > > >) */

undefined4 *
std::__copy_move<true,false,std::random_access_iterator_tag>::
__copy_m<std::__cxx11::string*,std::insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>>
          (undefined4 *param_1,string *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>
  *this;
  type *ptVar1;
  string *local_28;
  int local_1c;
  undefined4 local_4;

  local_28 = param_2;
  local_4 = param_4;
  for (local_1c = (param_3 - (int)param_2 >> 3) * -0x55555555; 0 < local_1c;
      local_1c = local_1c + -1) {
    this = (insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>
            *)insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>
              ::operator*((insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>
                           *)&local_4);
    ptVar1 = move<std::__cxx11::string&>(local_28);
    insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>
    ::operator=(this,(string *)ptVar1);
    local_28 = local_28 + 0x18;
    insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>
    ::operator++((insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>
                  *)&local_4);
  }
  *param_1 = local_4;
  param_1[1] = param_5;
  return param_1;
}
