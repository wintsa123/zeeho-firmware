// 功能：对数据缓冲区计算 CRC-CCITT 校验：以 16 位初值逐字节按多项式 0x1021 迭代移位，返回校验结果。
// 名称：crc_ccitt
// 地址：0xc053fc20
// 组件：Linux
// 反编译器：Ghidra 12.2

void crc_ccitt(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    return;
  }
  param_3 = param_3 + param_2;
  do {
    param_2 = param_2 + 1;
  } while (param_2 != param_3);
  return;
}
