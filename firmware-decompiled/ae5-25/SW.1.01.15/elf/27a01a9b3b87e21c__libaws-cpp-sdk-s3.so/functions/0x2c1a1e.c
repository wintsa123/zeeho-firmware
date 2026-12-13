// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x2c1a1e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Threading::Executor>::shared_ptr(std::shared_ptr<Aws::Utils::Threading::Executor>&&)
    */

shared_ptr<Aws::Utils::Threading::Executor> * __thiscall
std::shared_ptr<Aws::Utils::Threading::Executor>::shared_ptr
          (shared_ptr<Aws::Utils::Threading::Executor> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Utils::Threading::Executor>&>(param_1);
  __shared_ptr<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
