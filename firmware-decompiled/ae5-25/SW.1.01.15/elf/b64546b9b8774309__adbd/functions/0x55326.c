// 功能：调用 memset 按字节填充内存。
// 名称：FUN_00055326
// 地址：0x55326
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00055326(undefined4 *param_1)

{
  memset(param_1,0,0x70);
  *param_1 = 0x6a09e667;
  param_1[1] = 0xbb67ae85;
  param_1[2] = 0x3c6ef372;
  param_1[3] = 0xa54ff53a;
  param_1[4] = 0x510e527f;
  param_1[5] = 0x9b05688c;
  param_1[6] = 0x1f83d9ab;
  param_1[7] = 0x5be0cd19;
  param_1[0x1b] = 0x20;
  return 1;
}
