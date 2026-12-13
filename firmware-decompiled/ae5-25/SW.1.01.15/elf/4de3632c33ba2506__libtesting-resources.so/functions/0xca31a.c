// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<true,std::__cxx11::string*,std::insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>>
// 地址：0xca31a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::insert_iterator<std::unordered_set<std::__cxx11::string, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::__cxx11::string > > >
   std::__copy_move_a<true, std::__cxx11::string*,
   std::insert_iterator<std::unordered_set<std::__cxx11::string, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::__cxx11::string > > >
   >(std::__cxx11::string*, std::__cxx11::string*,
   std::insert_iterator<std::unordered_set<std::__cxx11::string, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::__cxx11::string > > >) */

undefined4
std::
__copy_move_a<true,std::__cxx11::string*,std::insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  __copy_move<true,false,std::random_access_iterator_tag>::
  __copy_m<std::__cxx11::string*,std::insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>>
            (param_1,param_2,param_3,param_4,param_5);
  return param_1;
}
