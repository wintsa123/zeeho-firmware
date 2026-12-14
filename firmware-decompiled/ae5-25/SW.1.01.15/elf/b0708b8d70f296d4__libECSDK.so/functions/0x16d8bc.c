// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，返回处理结果。
// 名称：FUN_0016d8bc
// 地址：0x16d8bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

byte FUN_0016d8bc(char param_1,byte param_2)

{
  uint local_10;
  byte local_9;

  local_9 = 0;
  for (local_10 = 7; -1 < (int)local_10; local_10 = local_10 - 1) {
    local_9 = ((char)local_9 >> 7) * -0x1d ^ local_9 << 1 ^
              param_1 * ((byte)((int)(uint)param_2 >> (local_10 & 0xff)) & 1);
  }
  return local_9;
}
