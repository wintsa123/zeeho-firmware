// 功能：对单个 string 对象执行重定位：在目标位置移动构造 string，再析构源 string。
// 名称：__relocate_object_a<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>>
// 地址：0xd1e50
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<std::__cxx11::string, std::__cxx11::string,
   std::allocator<std::__cxx11::string > >(std::__cxx11::string*, std::__cxx11::string*,
   std::allocator<std::__cxx11::string >&) */

void std::
     __relocate_object_a<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>>
               (string *param_1,string *param_2,allocator *param_3)

{
  type *ptVar1;
  string *psVar2;

  ptVar1 = move<std::__cxx11::string&>(param_2);
  allocator_traits<std::allocator<std::__cxx11::string>>::
  construct<std::__cxx11::string,std::__cxx11::string>(param_3,param_1,(string *)ptVar1);
  psVar2 = __addressof<std::__cxx11::string>(param_2);
  allocator_traits<std::allocator<std::__cxx11::string>>::destroy<std::__cxx11::string>
            (param_3,psVar2);
  return;
}
