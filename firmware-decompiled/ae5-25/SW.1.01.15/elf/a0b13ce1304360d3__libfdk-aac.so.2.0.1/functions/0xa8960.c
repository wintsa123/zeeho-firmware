// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a8960
// 地址：0xa8960
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_000a8960(short *param_1,int param_2,int param_3)

{
  short sVar1;
  uint uVar2;

  if (param_2 == 0) {
    return 0xf;
  }
  uVar2 = 0;
  do {
    sVar1 = *param_1;
    param_2 = param_2 + -1;
    param_1 = param_1 + param_3;
    uVar2 = uVar2 | (int)sVar1 ^ (int)sVar1 >> 0x1f;
  } while (param_2 != 0);
  return LZCOUNT(uVar2) - 0x11U & ~((int)(LZCOUNT(uVar2) - 0x11U) >> 0x1f);
}
