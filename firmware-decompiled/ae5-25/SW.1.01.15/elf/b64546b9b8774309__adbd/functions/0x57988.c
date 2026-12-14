// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xc1059ed8、0xcbbb9d5d、0x367cd507，返回处理结果。
// 名称：FUN_00057988
// 地址：0x57988
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00057988(undefined4 *param_1)

{
  *param_1 = 0xc1059ed8;
  param_1[1] = 0xcbbb9d5d;
  param_1[2] = 0x367cd507;
  param_1[3] = 0x629a292a;
  param_1[4] = 0x3070dd17;
  param_1[5] = 0x9159015a;
  param_1[6] = 0xf70e5939;
  param_1[7] = 0x152fecd8;
  param_1[8] = 0xffc00b31;
  param_1[9] = 0x67332667;
  param_1[10] = 0x68581511;
  param_1[0xb] = 0x8eb44a87;
  param_1[0xc] = 0x64f98fa7;
  param_1[0xd] = 0xdb0c2e0d;
  param_1[0xe] = 0xbefa4fa4;
  param_1[0xf] = 0x47b5481d;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0x30;
  return 1;
}
