// 功能：功能未能确认；可见对 __shared_ptr 的调用。
// 名称：FUN_00035b04
// 地址：0x35b04
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00035b04(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *this;
  pointer_____offset_0x8___ *ppuVar1;
  void *pvVar2;
  __shared_ptr *p_Var3;

  switch(param_3) {
  case 0:
    ppuVar1 = &PTR_vtable_0005bba4;
    goto LAB_00035b18;
  case 1:
    ppuVar1 = (pointer_____offset_0x8___ *)*param_2;
LAB_00035b18:
    *param_1 = ppuVar1;
    break;
  case 2:
    p_Var3 = (__shared_ptr *)*param_2;
    this = operator_new(0x18);
    std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              (this,p_Var3);
    std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              ((__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *)(this + 8),
               p_Var3 + 8);
    std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
               (this + 0x10),p_Var3 + 0x10);
    *param_1 = this;
    break;
  case 3:
    pvVar2 = (void *)*param_1;
    if (pvVar2 != (void *)0x0) {
      FUN_00034c48(pvVar2);
      operator_delete(pvVar2);
    }
  }
  return 0;
}
