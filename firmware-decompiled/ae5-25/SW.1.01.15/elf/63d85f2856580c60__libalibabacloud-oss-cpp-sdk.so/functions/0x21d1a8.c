// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021d154、operator_delete，根据条件分支处理。
// 名称：FUN_0021d1a8
// 地址：0x21d1a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021d1a8(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_0021d154(param_1);
  if ((void *)*puVar1 != (void *)0x0) {
    operator_delete((void *)*puVar1);
  }
  return;
}
