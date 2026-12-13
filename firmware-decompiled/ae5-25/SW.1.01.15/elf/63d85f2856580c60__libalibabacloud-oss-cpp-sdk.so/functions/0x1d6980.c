// 功能：__gnu_cxx：比较两个值是否不同。
// 名称：operator!=
// 地址：0x1d6980
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* bool __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<void**, std::vector<void*,
   std::allocator<void*> > > const&, __gnu_cxx::__normal_iterator<void**, std::vector<void*,
   std::allocator<void*> > > const&) */

bool __gnu_cxx::operator!=(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>::base
                            ((__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *)
                             param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>::base
                            ((__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *)
                             param_2);
  return iVar2 != *piVar1;
}
