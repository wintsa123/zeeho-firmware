// 功能：按操作类型克隆或销毁基于 PartState 共享指针的 0x20 字节下载分片回调状态，析构时删除其共享计数控制块。
// 名称：FUN_00035a40
// 地址：0x35a40
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00035a40(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  __shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *this;
  pointer_____offset_0x8___ *ppuVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  __shared_ptr *p_Var5;

  switch(param_3) {
  case 0:
    ppuVar1 = &PTR_vtable_0005bbac;
    goto LAB_00035a54;
  case 1:
    ppuVar1 = (pointer_____offset_0x8___ *)*param_2;
LAB_00035a54:
    *param_1 = ppuVar1;
    break;
  case 2:
    p_Var5 = (__shared_ptr *)*param_2;
    this = operator_new(0x20);
    std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              (this,p_Var5);
    *(undefined4 *)(this + 8) = *(undefined4 *)(p_Var5 + 8);
    uVar2 = *(undefined4 *)(p_Var5 + 0x14);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(p_Var5 + 0x10);
    *(undefined4 *)(this + 0x14) = uVar2;
    uVar2 = *(undefined4 *)(p_Var5 + 0x18);
    uVar3 = *(undefined4 *)(p_Var5 + 0x1c);
    *param_1 = this;
    *(undefined4 *)(this + 0x18) = uVar2;
    *(undefined4 *)(this + 0x1c) = uVar3;
    break;
  case 3:
    pvVar4 = (void *)*param_1;
    if (pvVar4 != (void *)0x0) {
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)((int)pvVar4 + 4));
      operator_delete(pvVar4);
    }
  }
  return 0;
}
