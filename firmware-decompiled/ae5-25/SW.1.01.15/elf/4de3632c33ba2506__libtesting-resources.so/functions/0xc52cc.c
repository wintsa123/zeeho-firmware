// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<true,__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>>
// 地址：0xc52cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::insert_iterator<std::unordered_set<std::__cxx11::string, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::__cxx11::string > > >
   std::__copy_move_a2<true, __gnu_cxx::__normal_iterator<std::__cxx11::string*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   std::insert_iterator<std::unordered_set<std::__cxx11::string, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::__cxx11::string > > >
   >(__gnu_cxx::__normal_iterator<std::__cxx11::string*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >, __gnu_cxx::__normal_iterator<std::__cxx11::string*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   std::insert_iterator<std::unordered_set<std::__cxx11::string, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::__cxx11::string > > >) */

undefined4
std::
__copy_move_a2<true,__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  string *psVar1;
  string *psVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_4;

  local_4 = param_4;
  psVar1 = __niter_base<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                     ();
  psVar2 = __niter_base<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                     ();
  __niter_base<std::insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>>
            (&local_28,local_4,param_5);
  __copy_move_a<true,std::__cxx11::string*,std::insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>>
            (&local_20,psVar1,psVar2,local_28,local_24);
  __niter_wrap<std::insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>>
            (param_1,&local_4,local_20,uStack_1c);
  return param_1;
}
