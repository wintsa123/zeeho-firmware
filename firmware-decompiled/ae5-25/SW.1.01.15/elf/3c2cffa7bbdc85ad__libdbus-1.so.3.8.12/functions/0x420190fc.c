// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202ea64，根据条件分支处理。
// 名称：FUN_420190fc
// 地址：0x420190fc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_420190fc(int param_1,undefined4 param_2)

{
  if (param_1 != -1) {
    if (param_1 < 100) {
      return;
    }
    if (param_1 < 0x3e9) {
      FUN_4202ea64(param_1 / 3,param_2,param_1 * 0x55555556);
      return;
    }
  }
  FUN_4202ea64(1000);
  return;
}
