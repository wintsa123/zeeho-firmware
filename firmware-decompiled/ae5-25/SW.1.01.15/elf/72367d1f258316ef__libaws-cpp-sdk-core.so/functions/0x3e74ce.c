// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::ofstream,void>
// 地址：0x3e74ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::ostream >::shared_ptr<std::ofstream, void>(std::shared_ptr<std::ofstream
   >&&) */

shared_ptr<std::ostream> * __thiscall
std::shared_ptr<std::ostream>::shared_ptr<std::ofstream,void>
          (shared_ptr<std::ostream> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<std::ofstream>&>(param_1);
  __shared_ptr<std::ostream,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::ofstream,void>
            ((__shared_ptr<std::ostream,(__gnu_cxx::_Lock_policy)2> *)this,(__shared_ptr *)ptVar1);
  return this;
}
