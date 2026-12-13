// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0xcd7b4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<char*, std::allocator<char*> >::_S_relocate(char**, char**, char**,
   std::allocator<char*>&) */

undefined4
std::vector<char*,std::allocator<char*>>::_S_relocate
          (char **param_1,char **param_2,char **param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
