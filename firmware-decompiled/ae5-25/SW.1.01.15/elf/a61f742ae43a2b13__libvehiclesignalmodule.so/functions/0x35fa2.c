// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<Aws::Transfer::TransferHandle,void>
// 地址：0x35fa2
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Transfer::TransferHandle const,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<Aws::Transfer::TransferHandle,
   void>(std::__shared_ptr<Aws::Transfer::TransferHandle, (__gnu_cxx::_Lock_policy)2> const&) */

__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<Aws::Transfer::TransferHandle,void>
          (__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *this,
          __shared_ptr *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),
             (__shared_count *)(param_1 + 4));
  return this;
}
