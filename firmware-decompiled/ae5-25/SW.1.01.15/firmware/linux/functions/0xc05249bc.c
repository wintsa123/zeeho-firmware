// 功能：block class 设备探测回调：根据传入 dev_t 的 major/minor 调用 __request_module 自动加载对应块设备驱动模块。
// 名称：base_probe
// 地址：0xc05249bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 base_probe(uint param_1)

{
  int iVar1;

  iVar1 = __request_module(1,"block-major-%d-%d",param_1 >> 0x14,param_1 & 0xfffff);
  if (0 < iVar1) {
    __request_module(1,"block-major-%d",param_1 >> 0x14);
  }
  return 0;
}
