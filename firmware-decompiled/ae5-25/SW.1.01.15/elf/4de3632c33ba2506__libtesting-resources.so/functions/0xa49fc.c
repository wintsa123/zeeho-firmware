// 功能：按值注入命令行参数：拷贝传入 vector 到堆并交给指针版 SetInjectableArgvs。
// 名称：SetInjectableArgvs
// 地址：0xa49fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::SetInjectableArgvs(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > const&) */

void testing::internal::SetInjectableArgvs(vector *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  vector *pvVar3;
  allocator<std::__cxx11::string> aaStack_14 [4];

  uVar1 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1);
  uVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1);
  std::allocator<std::__cxx11::string>::allocator(aaStack_14);
  pvVar3 = operator_new(0xc);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
  vector<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,void>
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)pvVar3,uVar1,uVar2
             ,aaStack_14);
  SetInjectableArgvs(pvVar3);
  std::allocator<std::__cxx11::string>::~allocator(aaStack_14);
  return;
}
