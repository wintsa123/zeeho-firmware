// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cadd0、FUN_001cae0a、FUN_001cadf2。
// 名称：FUN_001c8716
// 地址：0x1c8716
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c8716(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_c [4];

  FUN_001cadd0(auStack_c,param_1);
  FUN_001cae0a(auStack_c,param_2,param_3);
  FUN_001cadf2(auStack_c);
  return;
}
