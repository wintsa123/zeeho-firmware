// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017f2f0、FUN_001739f4、FUN_00173a0a、FUN_0017f308，返回处理结果。
// 名称：FUN_00172e10
// 地址：0x172e10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00172e10(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_c [4];

  FUN_0017f2f0(auStack_c);
  uVar1 = FUN_001739f4(param_2);
  FUN_00173a0a(param_1,auStack_c,uVar1);
  FUN_0017f308(auStack_c);
  return param_1;
}
