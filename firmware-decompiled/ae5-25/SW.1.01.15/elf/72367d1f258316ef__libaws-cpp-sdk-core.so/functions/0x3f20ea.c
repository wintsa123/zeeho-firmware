// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x3f20ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Auth::Credentials>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<Aws::Crt::Auth::Credentials>
   const&) */

shared_ptr<Aws::Crt::Auth::Credentials> * __thiscall
std::shared_ptr<Aws::Crt::Auth::Credentials>::operator=
          (shared_ptr<Aws::Crt::Auth::Credentials> *this,shared_ptr *param_1)

{
  __shared_ptr<Aws::Crt::Auth::Credentials,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<Aws::Crt::Auth::Credentials,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)param_1);
  return this;
}
