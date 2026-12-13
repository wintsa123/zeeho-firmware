// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x209edc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::streambuf >::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<std::streambuf >&&) */

shared_ptr<std::streambuf> * __thiscall
std::shared_ptr<std::streambuf>::operator=(shared_ptr<std::streambuf> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<std::streambuf>&>(param_1);
  __shared_ptr<std::streambuf,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<std::streambuf,(__gnu_cxx::_Lock_policy)2> *)this,(__shared_ptr *)ptVar1)
  ;
  return this;
}
