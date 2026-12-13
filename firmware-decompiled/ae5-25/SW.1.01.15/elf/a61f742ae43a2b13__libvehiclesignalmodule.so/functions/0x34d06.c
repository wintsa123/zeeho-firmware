// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00034d06
// 地址：0x34d06
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void FUN_00034d06(void *param_1)

{
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)((int)param_1 + 8));
  operator_delete(param_1);
  return;
}
