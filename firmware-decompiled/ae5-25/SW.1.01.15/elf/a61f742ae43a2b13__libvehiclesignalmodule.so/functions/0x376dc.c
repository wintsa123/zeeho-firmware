// 功能：功能未能确认；可见对 std::__cxx11::string::string、__shared_ptr 的调用。
// 名称：FUN_000376dc
// 地址：0x376dc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000376dc(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  string *this;
  pointer_____offset_0x8___ *ppuVar1;
  void *pvVar2;
  string *psVar3;

  switch(param_3) {
  case 0:
    ppuVar1 = &PTR_vtable_0005bb74;
    goto LAB_000376f0;
  case 1:
    ppuVar1 = (pointer_____offset_0x8___ *)*param_2;
LAB_000376f0:
    *param_1 = ppuVar1;
    break;
  case 2:
    psVar3 = (string *)*param_2;
    this = operator_new(0x84);
    std::__cxx11::string::string(this,psVar3);
    FUN_0003767c(this + 0x18,psVar3 + 0x18);
    std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)
               (this + 0x70),(__shared_ptr *)(psVar3 + 0x70));
    std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
               (this + 0x78),(__shared_ptr *)(psVar3 + 0x78));
    *param_1 = this;
    break;
  case 3:
    pvVar2 = (void *)*param_1;
    if (pvVar2 != (void *)0x0) {
      FUN_00034d8a(pvVar2);
      operator_delete(pvVar2);
    }
  }
  return 0;
}
