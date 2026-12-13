// 功能：功能未能确认；函数体调用了 FUN_001ceae6、FUN_001d2b2c。
// 名称：FUN_001cf848
// 地址：0x1cf848
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001cf848(int param_1,undefined4 param_2,char param_3)

{
  if (param_3 == '\0') {
    FUN_001ceae6(param_1 + 0xc,param_2,0);
  }
  else {
    FUN_001d2b2c(param_1 + 0xc,param_2);
  }
  return;
}
