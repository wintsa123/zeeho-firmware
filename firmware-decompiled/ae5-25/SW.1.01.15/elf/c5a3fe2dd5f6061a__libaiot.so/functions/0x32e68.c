// 功能：实现 core_global_alink_id_next：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param_1 + 0x30 处的函数指针间接调用。
// 名称：core_global_alink_id_next
// 地址：0x32e68
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_global_alink_id_next(int param_1,int *param_2)

{
  int iVar1;

  (**(code **)(param_1 + 0x30))(g_core_global._0_4_);
  iVar1 = g_core_global._12_4_ + 1;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  g_core_global._12_4_ = iVar1;
  (**(code **)(param_1 + 0x34))(g_core_global._0_4_);
  *param_2 = iVar1;
  return 0;
}
