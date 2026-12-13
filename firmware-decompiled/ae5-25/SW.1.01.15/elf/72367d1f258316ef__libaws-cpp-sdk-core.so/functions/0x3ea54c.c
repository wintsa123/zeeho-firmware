// 功能：__gnu_cxx：比较两个值是否不同。
// 名称：operator!=
// 地址：0x3ea54c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<Aws::Crt::JsonObject
   const*, std::vector<Aws::Crt::JsonObject, Aws::Crt::StlAllocator<Aws::Crt::JsonObject> > >
   const&, __gnu_cxx::__normal_iterator<Aws::Crt::JsonObject const*,
   std::vector<Aws::Crt::JsonObject, Aws::Crt::StlAllocator<Aws::Crt::JsonObject> > > const&) */

bool __gnu_cxx::operator!=(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<Aws::Crt::JsonObject_const*,std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>>
                  ::base((__normal_iterator<Aws::Crt::JsonObject_const*,std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<Aws::Crt::JsonObject_const*,std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>>
                  ::base((__normal_iterator<Aws::Crt::JsonObject_const*,std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>>
                          *)param_2);
  return iVar2 != *piVar1;
}
