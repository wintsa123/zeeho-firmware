// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x5f0 处的操作。
// 名称：gckHARDWARE_SetMinFscaleValue
// 地址：0xc057d11c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckHARDWARE_SetMinFscaleValue(int param_1,int param_2)

{
  if (param_2 - 1U < 0x40) {
    *(int *)(param_1 + 0x5f0) = param_2;
  }
  return 0;
}
