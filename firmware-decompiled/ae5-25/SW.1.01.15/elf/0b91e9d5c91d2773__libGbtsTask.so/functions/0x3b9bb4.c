// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003b9bb4
// 地址：0x3b9bb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_003b9bb4(int param_1)

{
  DAT_003271dc = 2;
  DAT_003271e0 = 9;
  DAT_003271cc = 10;
  FUN_00323bd2((*(uint *)(param_1 + 0x14) & 0x3f) >> 4,3);
  FUN_00323be4((*(uint *)(param_1 + 0x14) & 0x3f) >> 4,0x32726c);
  FUN_00323be4((*(uint *)(param_1 + 0x14) & 0x3f) >> 4,0x327268);
  FUN_00323bd2((*(uint *)(param_1 + 0x14) & 0xff) >> 6,0x11);
  FUN_00323be4((*(uint *)(param_1 + 0x14) & 0xff) >> 6,0x327264);
  FUN_00323be4((*(uint *)(param_1 + 0x14) & 0xff) >> 6,0x327244);
  DAT_00327194 = 0xffff;
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x100000;
  return;
}
