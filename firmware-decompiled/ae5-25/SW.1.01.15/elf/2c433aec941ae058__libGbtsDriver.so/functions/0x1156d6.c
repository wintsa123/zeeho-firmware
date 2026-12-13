// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001156d6
// 地址：0x1156d6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_001156d6(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0xf8);
  *(uint *)(param_1 + 0xf8) = uVar1 & 0xf7ffffff;
  thunk_EXT_FUN_1008140e();
  *(uint *)(param_1 + 0xf8) = uVar1;
  return;
}
