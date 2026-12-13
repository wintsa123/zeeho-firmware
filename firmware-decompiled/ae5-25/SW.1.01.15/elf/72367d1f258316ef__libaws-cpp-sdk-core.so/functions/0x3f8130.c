// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x3f8130
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Http::HttpStream>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<Aws::Crt::Http::HttpStream>&&)
    */

shared_ptr<Aws::Crt::Http::HttpStream> * __thiscall
std::shared_ptr<Aws::Crt::Http::HttpStream>::operator=
          (shared_ptr<Aws::Crt::Http::HttpStream> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Crt::Http::HttpStream>&>(param_1);
  __shared_ptr<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
