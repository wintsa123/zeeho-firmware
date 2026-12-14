// 功能：实现 rtw_hook_if_ops：处理相关业务逻辑；操作全局量 PTR_rtw_ndev_init_0011e748，读写参数对象字段，使用常量 0x130。
// 名称：rtw_hook_if_ops
// 地址：0x6943c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hook_if_ops(int param_1)

{
  *(undefined ***)(param_1 + 0x130) = &PTR_rtw_ndev_init_0011e748;
  return;
}
