// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x144、0xf1ac、0x146。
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
