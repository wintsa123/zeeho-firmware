// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_store，读写参数对象字段，返回处理结果。
// 名称：FUN_00014f2c
// 地址：0x14f2c
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00014f2c(int param_1)

{
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;

  coprocessor_store(1,in_cr8,param_1);
  coprocessor_store(1,in_cr9,param_1 + 4);
  coprocessor_store(1,in_cr10,param_1 + 8);
  coprocessor_store(1,in_cr11,param_1 + 0xc);
  return param_1 + 0x10;
}
