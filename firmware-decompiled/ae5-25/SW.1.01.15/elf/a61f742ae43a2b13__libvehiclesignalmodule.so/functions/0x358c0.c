// 功能：std::function 存储捕获 shared_ptr<TransferManager>、shared_ptr<TransferHandle> 与 shared_ptr<PartState> 的函数对象的管理器：操作码 0/1 处理类型信息与拷贝，2 克隆 0x18 字节对象，3 调用 FUN_00034b9c 析构并释放。
// 名称：FUN_000358c0
// 地址：0x358c0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000358c0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *this;
  pointer_____offset_0x8___ *ppuVar1;
  void *pvVar2;
  __shared_ptr *p_Var3;

  switch(param_3) {
  case 0:
    ppuVar1 = &PTR_vtable_0005bbd4;
    goto LAB_000358d4;
  case 1:
    ppuVar1 = (pointer_____offset_0x8___ *)*param_2;
LAB_000358d4:
    *param_1 = ppuVar1;
    break;
  case 2:
    p_Var3 = (__shared_ptr *)*param_2;
    this = operator_new(0x18);
    std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              (this,p_Var3);
    std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)(this + 8),
               p_Var3 + 8);
    std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              ((__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *)(this + 0x10),
               p_Var3 + 0x10);
    *param_1 = this;
    break;
  case 3:
    pvVar2 = (void *)*param_1;
    if (pvVar2 != (void *)0x0) {
      FUN_00034b9c(pvVar2);
      operator_delete(pvVar2);
    }
  }
  return 0;
}
