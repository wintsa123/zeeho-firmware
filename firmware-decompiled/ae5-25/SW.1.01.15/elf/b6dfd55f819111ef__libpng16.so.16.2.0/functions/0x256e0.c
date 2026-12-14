// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_save_uint_32、FUN_000235b4、FUN_00014c58、FUN_00014c6c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000256e0
// 地址：0x256e0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000256e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x40c) = 0x22;
    iStack_20 = param_1;
    uStack_1c = param_2;
    uStack_18 = param_3;
    png_save_uint_32(&iStack_20,param_3);
    png_save_uint_32(&uStack_1c,param_2);
    FUN_000235b4(param_1,&iStack_20,8);
    *(undefined4 *)(param_1 + 0x264) = param_2;
    FUN_00014c58(param_1);
    FUN_00014c6c(param_1,&uStack_1c,4);
    *(undefined4 *)(param_1 + 0x40c) = 0x42;
  }
  return;
}
