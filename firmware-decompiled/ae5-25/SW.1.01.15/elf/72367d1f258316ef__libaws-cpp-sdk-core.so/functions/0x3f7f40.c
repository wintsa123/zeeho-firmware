// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x3f7f40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Http::HttpClientStream>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<Aws::Crt::Http::HttpClientStream>&&)
    */

shared_ptr<Aws::Crt::Http::HttpClientStream> * __thiscall
std::shared_ptr<Aws::Crt::Http::HttpClientStream>::operator=
          (shared_ptr<Aws::Crt::Http::HttpClientStream> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Crt::Http::HttpClientStream>&>(param_1);
  __shared_ptr<Aws::Crt::Http::HttpClientStream,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<Aws::Crt::Http::HttpClientStream,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
