// 功能：原样返回传入的 this。
// 名称：_M_get_Node_allocator
// 地址：0x302f2a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value>,
   std::_Select1st<std::pair<std::__cxx11::string const, Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value> > >::_M_get_Node_allocator() */

_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
* __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
::_M_get_Node_allocator
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
           *this)

{
  return this;
}
