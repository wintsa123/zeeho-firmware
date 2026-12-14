// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cadd0、FUN_001cc2e0、FUN_001cadf2，返回处理结果。
// 名称：FUN_001cad62
// 地址：0x1cad62
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cad62(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];

  FUN_001cadd0(auStack_14,param_1);
  uVar1 = FUN_001cc2e0(auStack_14,param_2);
  FUN_001cadf2(auStack_14);
  return uVar1;
}
