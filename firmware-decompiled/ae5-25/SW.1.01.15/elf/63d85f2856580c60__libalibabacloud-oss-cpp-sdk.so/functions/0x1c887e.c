// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cae88、FUN_001cae54，返回处理结果。
// 名称：FUN_001c887e
// 地址：0x1c887e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c887e(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001cae88(param_1);
  uVar1 = FUN_001cae54(uVar1);
  return uVar1;
}
