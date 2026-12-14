// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150a048、FUN_414d7bdc、FUN_41509fd4，读写参数对象字段，返回处理结果。
// 名称：FUN_4150a092
// 地址：0x4150a092
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4150a092(int param_1)

{
  FUN_4150a048(param_1 + 0x34);
  FUN_414d7bdc(param_1 + 0x28);
  FUN_414d7bdc(param_1 + 0x24);
  FUN_414d7bdc(param_1 + 0x20);
  FUN_41509fd4(param_1 + 0x10);
  FUN_41509fd4(param_1 + 0xc);
  FUN_4150a048(param_1 + 8);
  FUN_4150a048(param_1 + 4);
  return param_1;
}
