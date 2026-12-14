// 功能：取 vector<char*> 源/目标底层指针后调用 __relocate_a_1，把 [first,last) 重定位到目标区间并返回尾指针。
// 名称：__relocate_a<char**,char**,std::allocator<char*>>
// 地址：0xd1866
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char** std::__relocate_a<char**, char**, std::allocator<char*> >(char**, char**, char**,
   std::allocator<char*>&) */

char ** std::__relocate_a<char**,char**,std::allocator<char*>>
                  (char **param_1,char **param_2,char **param_3,allocator *param_4)

{
  char **ppcVar1;
  char **ppcVar2;
  char **ppcVar3;

  ppcVar1 = __niter_base<char**>(param_1);
  ppcVar2 = __niter_base<char**>(param_2);
  ppcVar3 = __niter_base<char**>(param_3);
  ppcVar1 = (char **)__relocate_a_1<char*,char*>(ppcVar1,ppcVar2,ppcVar3,param_4);
  return ppcVar1;
}
