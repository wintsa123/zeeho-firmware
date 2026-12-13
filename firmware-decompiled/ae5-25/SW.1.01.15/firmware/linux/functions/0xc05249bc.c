// 功能：功能未能确认；可见对 __request_module 的调用。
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
