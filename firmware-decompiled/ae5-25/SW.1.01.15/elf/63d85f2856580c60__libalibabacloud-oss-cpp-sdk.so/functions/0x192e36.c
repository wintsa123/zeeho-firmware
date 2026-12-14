// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001979fa、FUN_00197a2a、FUN_00197a12，返回处理结果。
// 名称：FUN_00192e36
// 地址：0x192e36
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00192e36(undefined4 param_1)

{
  undefined1 auStack_c [4];

  FUN_001979fa(auStack_c);
  FUN_00197a2a(param_1,auStack_c);
  FUN_00197a12(auStack_c);
  return param_1;
}
