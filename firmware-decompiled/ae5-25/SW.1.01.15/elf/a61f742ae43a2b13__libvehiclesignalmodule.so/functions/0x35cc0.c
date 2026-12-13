// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr
// 地址：0x35cc0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Transfer::TransferManager,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr(std::__shared_ptr<Aws::Transfer::TransferManager,
   (__gnu_cxx::_Lock_policy)2>&&) */

void __thiscall
std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
          (__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *this,
          __shared_ptr *param_1)

{
  undefined4 uVar1;

  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = 0;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(this + 4) = uVar1;
  return;
}
