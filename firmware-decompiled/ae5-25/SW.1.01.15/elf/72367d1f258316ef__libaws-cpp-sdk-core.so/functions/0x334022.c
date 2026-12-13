// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,std::__cxx11::string*,Aws::ArrayDeleter<std::__cxx11::string>>
// 地址：0x334022
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u, std::tuple<std::__cxx11::string*, Aws::ArrayDeleter<std::__cxx11::string >
   > >::type& std::get<1u, std::__cxx11::string*, Aws::ArrayDeleter<std::__cxx11::string >
   >(std::tuple<std::__cxx11::string*, Aws::ArrayDeleter<std::__cxx11::string > >&) */

type * std::get<1u,std::__cxx11::string*,Aws::ArrayDeleter<std::__cxx11::string>>(tuple *param_1)

{
  ArrayDeleter *pAVar1;

  pAVar1 = __get_helper<1u,Aws::ArrayDeleter<std::__cxx11::string>>((_Tuple_impl *)param_1);
  return (type *)pAVar1;
}
