// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x209f48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_assignable<std::__shared_ptr<std::streambuf, (__gnu_cxx::_Lock_policy)2>&,
   std::shared_ptr<SelectObjectStreamBuf> >::value, std::shared_ptr<std::streambuf >&>::type
   std::shared_ptr<std::streambuf
   >::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<SelectObjectStreamBuf>&&) */

shared_ptr<std::streambuf> * __thiscall
std::shared_ptr<std::streambuf>::operator=(shared_ptr<std::streambuf> *this,shared_ptr *param_1)

{
  __shared_ptr *p_Var1;

  p_Var1 = (__shared_ptr *)FUN_0020a0b6(param_1);
  __shared_ptr<std::streambuf,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<std::streambuf,(__gnu_cxx::_Lock_policy)2> *)this,p_Var1);
  return this;
}
