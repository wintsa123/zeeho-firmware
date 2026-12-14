// 功能：为分片映射红黑树节点分配 0x1c 字节，并复制 int 键与 shared_ptr<PartState>（递增控制块引用计数）供树拷贝使用。
// 名称：FUN_0003e670
// 地址：0x3e670
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void * FUN_0003e670(undefined4 *param_1)

{
  void *pvVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;

  pvVar1 = operator_new(0x1c);
  *(undefined4 *)((int)pvVar1 + 0x10) = *param_1;
  *(undefined4 *)((int)pvVar1 + 0x14) = param_1[1];
  this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[2];
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)((int)pvVar1 + 0x18) = this;
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(this);
  }
  return pvVar1;
}
