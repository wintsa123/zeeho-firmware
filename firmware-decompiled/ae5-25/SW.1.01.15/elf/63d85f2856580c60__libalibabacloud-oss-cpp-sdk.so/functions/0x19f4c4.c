// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::__cxx11::stringstream,void>
// 地址：0x19f4c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::iostream >::shared_ptr<std::__cxx11::stringstream,
   void>(std::shared_ptr<std::__cxx11::stringstream >&&) */

shared_ptr<std::iostream> * __thiscall
std::shared_ptr<std::iostream>::shared_ptr<std::__cxx11::stringstream,void>
          (shared_ptr<std::iostream> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<std::__cxx11::stringstream>&>(param_1);
  __shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::__cxx11::stringstream,void>
            ((__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2> *)this,(__shared_ptr *)ptVar1);
  return this;
}
