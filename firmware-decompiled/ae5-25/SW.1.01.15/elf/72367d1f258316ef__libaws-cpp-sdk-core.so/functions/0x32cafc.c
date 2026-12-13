// 功能：__gnu_cxx：比较两个值的先后次序。
// 名称：operator<
// 地址：0x32cafc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<char*, std::__cxx11::string
   > const&, __gnu_cxx::__normal_iterator<char*, std::__cxx11::string > const&) */

bool __gnu_cxx::operator<(__normal_iterator *param_1,__normal_iterator *param_2)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)__normal_iterator<char*,std::__cxx11::string>::base
                             ((__normal_iterator<char*,std::__cxx11::string> *)param_1);
  uVar2 = *puVar1;
  puVar1 = (uint *)__normal_iterator<char*,std::__cxx11::string>::base
                             ((__normal_iterator<char*,std::__cxx11::string> *)param_2);
  return uVar2 < *puVar1;
}
