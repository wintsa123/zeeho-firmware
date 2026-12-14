// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_save_uint_32、FUN_420664d0、FUN_42054d18、FUN_42054d2c，读写参数对象字段。
// 名称：FUN_42068928
// 地址：0x42068928
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42068928(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];

  *(undefined4 *)(param_1 + 0x3f8) = 0x22;
  png_save_uint_32(auStack_20,param_3);
  png_save_uint_32(auStack_1c,param_2);
  FUN_420664d0(param_1,auStack_20,8);
  *(undefined4 *)(param_1 + 0x264) = param_2;
  FUN_42054d18(param_1);
  FUN_42054d2c(param_1,auStack_1c,4);
  *(undefined4 *)(param_1 + 0x3f8) = 0x42;
  return;
}
