// 功能：功能未能确认；可见对 halrf_txgapk_trigger 的调用。
// 名称：halrf_txgap_enable_disable
// 地址：0xf10fe
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_txgap_enable_disable(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x2784) = *(uint *)(param_1 + 0x2784) & 0xffffffef;
  }
  else {
    *(uint *)(param_1 + 0x2784) = *(uint *)(param_1 + 0x2784) | 0x10;
    halrf_txgapk_trigger();
  }
  return;
}
