// 功能：实现 core_global_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param_1 + 0x2c 处的函数指针间接调用。
// 名称：core_global_init
// 地址：0x32e38
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_global_init(int param_1)

{
  if (g_core_global[4] != '\x01') {
    g_core_global[4] = '\x01';
    g_core_global._0_4_ = (**(code **)(param_1 + 0x2c))();
  }
  g_core_global._8_4_ = g_core_global._8_4_ + 1;
  return 0;
}
