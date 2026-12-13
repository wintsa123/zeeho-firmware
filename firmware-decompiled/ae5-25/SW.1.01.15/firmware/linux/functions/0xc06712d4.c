// 功能：功能未能确认；可见对 __memzero 的调用。
// 名称：raw_init
// 地址：0xc06712d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 raw_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0xe) == 1) {
    __memzero(param_1 + 0x260,4,param_3,1,param_4);
    return 0;
  }
  return 0;
}
