// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x1a877c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::iostream >::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<std::iostream >&&) */

shared_ptr<std::iostream> * __thiscall
std::shared_ptr<std::iostream>::operator=(shared_ptr<std::iostream> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<std::iostream>&>(param_1);
  __shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2> *)this,(__shared_ptr *)ptVar1);
  return this;
}
