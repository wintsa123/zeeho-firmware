// 功能：功能未能确认；可见将 0xf1ac 写入 param_1 偏移 0x144 处的操作。
// 名称：FUN_ram_02e0bc72
// 地址：0x2e0bc72
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e0bc72(int param_1)

{
  *(undefined2 *)(param_1 + 0x144) = 0xf1ac;
  *(ushort *)(param_1 + 0x146) = (ushort)*(byte *)(param_1 + 400);
  *(ushort *)(param_1 + 0x152) = (ushort)*(byte *)(param_1 + 0x191);
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(param_1 + 0x18c);
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined2 *)(param_1 + 0x150) = 0;
  *(undefined2 *)(param_1 + 0x154) = 0;
  return;
}
