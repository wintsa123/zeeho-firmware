// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021e4e6、FUN_0021d7e2、FUN_0021d808、FUN_0021e516，包含循环遍历。
// 名称：FUN_0021d562
// 地址：0x21d562
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021d562(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_14 [2];

  local_20 = param_2;
  local_1c = param_1;
  local_14[0] = param_1;
  while (iVar1 = FUN_0021e4e6(local_14,&local_20), iVar1 != 0) {
    FUN_0021d7e2(param_3);
    FUN_0021d808(local_14[0]);
    FUN_0021e516(local_14);
  }
  return;
}
