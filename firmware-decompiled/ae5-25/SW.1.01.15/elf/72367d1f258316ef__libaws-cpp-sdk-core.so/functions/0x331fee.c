// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x331fee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::RetryStrategy>::shared_ptr(std::shared_ptr<Aws::Client::RetryStrategy>
   const&) */

shared_ptr<Aws::Client::RetryStrategy> * __thiscall
std::shared_ptr<Aws::Client::RetryStrategy>::shared_ptr
          (shared_ptr<Aws::Client::RetryStrategy> *this,shared_ptr *param_1)

{
  __shared_ptr<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)param_1);
  return this;
}
