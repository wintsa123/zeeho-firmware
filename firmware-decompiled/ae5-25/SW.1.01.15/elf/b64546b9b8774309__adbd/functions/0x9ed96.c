// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xa0 处的操作。
// 名称：FUN_0009ed96
// 地址：0x9ed96
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009ed96(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_000a2014(param_1);
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  return uVar1;
}
