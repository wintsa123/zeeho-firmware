// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x210、0x500a、0x222，返回处理结果。
// 名称：FUN_ram_02e066d4
// 地址：0x2e066d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e066d4(int param_1,uint param_2)

{
  if (*(short *)(param_1 + 0x210) == 0x500a) {
    *(char *)(param_1 + 0x222) = (char)(param_2 & 0xffff);
    *(char *)(param_1 + 0x223) = (char)((param_2 & 0xffff) >> 8);
  }
  else {
    *(short *)(param_1 + 0x21c) = (short)param_2;
  }
  return 0;
}
