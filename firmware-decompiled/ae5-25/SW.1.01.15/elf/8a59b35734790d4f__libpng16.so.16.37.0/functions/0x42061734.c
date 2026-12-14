// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4205d20c、FUN_42054d2c，根据条件分支处理。
// 名称：FUN_42061734
// 地址：0x42061734
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42061734(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    return;
  }
  FUN_4205d20c();
  FUN_42054d2c(param_1,param_2,param_3);
  return;
}
