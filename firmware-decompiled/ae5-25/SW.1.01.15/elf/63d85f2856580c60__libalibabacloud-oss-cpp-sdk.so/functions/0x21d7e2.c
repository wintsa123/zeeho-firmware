// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021da2e、FUN_0021da44。
// 名称：FUN_0021d7e2
// 地址：0x21d7e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021d7e2(undefined1 param_1)

{
  undefined4 uVar1;
  undefined1 local_1c [8];
  undefined1 auStack_14 [8];

  local_1c[0] = param_1;
  uVar1 = FUN_0021da2e(local_1c);
  FUN_0021da44(auStack_14,uVar1);
  return;
}
