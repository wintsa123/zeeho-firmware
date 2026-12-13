// 功能：检查模块就绪和索引范围，返回状态字节的指定比特，否则返回 0。
// 名称：FUN_0802f0cc
// 地址：0x802f0cc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_0802f0cc(uint param_1)

{
  if (DAT_20006bf4 != '\x01') {
    return 0;
  }
  if (param_1 < 8) {
    return DAT_20006aa3 >> (param_1 & 0xff) & 1;
  }
  return 0;
}
