// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b5774、FUN_418b55de、FUN_4186e0ca，读写参数对象字段。
// 名称：FUN_418b57c6
// 地址：0x418b57c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b57c6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  FUN_418b5774(param_1 + 0x10);
  FUN_418b55de(param_1 + 0xc);
  FUN_4186e0ca(param_1 + 8,extraout_r1,extraout_r2,param_4);
  return;
}
