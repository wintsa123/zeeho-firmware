// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2caa8、FUN_41b2c99c、FUN_41ad6ade，读写参数对象字段。
// 名称：FUN_41b2cb8a
// 地址：0x41b2cb8a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2cb8a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  FUN_41b2caa8(param_1 + 0x10);
  FUN_41b2c99c(param_1 + 0xc);
  FUN_41ad6ade(param_1 + 8,extraout_r1,extraout_r2,param_4);
  return;
}
