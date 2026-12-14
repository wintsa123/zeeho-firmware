// 功能：实现 _sha256_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x6a09e667、0xbb67ae85、0x3c6ef372。
// 名称：_sha256_init
// 地址：0x667f4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _sha256_init(undefined4 *param_1)

{
  param_1[10] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x6a09e667;
  param_1[3] = 0xbb67ae85;
  param_1[4] = 0x3c6ef372;
  param_1[5] = 0xa54ff53a;
  param_1[6] = 0x510e527f;
  param_1[7] = 0x9b05688c;
  param_1[8] = 0x1f83d9ab;
  param_1[9] = 0x5be0cd19;
  return;
}
