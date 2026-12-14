// 功能：实现 __get_helper<0u,std::__cxx11::string*,Aws::ArrayDeleter<std::__cxx11::string>>：查询、读取或获取所需数据；调用 Aws::ArrayDeleter<std::__cxx11::string > >、Aws::ArrayDeleter<std::__cxx11::string>>、_M_head。
// 名称：__get_helper<0u,std::__cxx11::string*,Aws::ArrayDeleter<std::__cxx11::string>>
// 地址：0x30dff2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string*& std::__get_helper<0u, std::__cxx11::string*,
   Aws::ArrayDeleter<std::__cxx11::string > >(std::_Tuple_impl<0u, std::__cxx11::string*,
   Aws::ArrayDeleter<std::__cxx11::string > >&) */

string ** std::__get_helper<0u,std::__cxx11::string*,Aws::ArrayDeleter<std::__cxx11::string>>
                    (_Tuple_impl *param_1)

{
  string **ppsVar1;

  ppsVar1 = (string **)
            _Tuple_impl<0u,std::__cxx11::string*,Aws::ArrayDeleter<std::__cxx11::string>>::_M_head
                      (param_1);
  return ppsVar1;
}
