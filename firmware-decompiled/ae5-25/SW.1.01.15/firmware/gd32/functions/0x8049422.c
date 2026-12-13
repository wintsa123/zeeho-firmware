// 功能：按位合并备份标志的高字节并将输入高、低半字分别交给索引 8、9 的写入例程。
// 名称：FUN_08049422
// 地址：0x8049422
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08049422(uint param_1)

{
  byte bVar1;

  bVar1 = FUN_080493b6();
  FUN_080493ce(bVar1 | 0x5a00);
  FUN_080493f2(param_1 >> 0x10);
  FUN_08049416(param_1 & 0xffff);
  return;
}
