// 功能：功能未能确认；通过 param_1 + 0x2c 处的函数指针间接调用。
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
