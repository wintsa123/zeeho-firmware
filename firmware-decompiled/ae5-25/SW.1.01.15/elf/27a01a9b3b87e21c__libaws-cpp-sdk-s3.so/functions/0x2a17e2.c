// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a178e、operator_delete，根据条件分支处理。
// 名称：FUN_002a17e2
// 地址：0x2a17e2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002a17e2(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_002a178e(param_1);
  if ((void *)*puVar1 != (void *)0x0) {
    operator_delete((void *)*puVar1);
  }
  return;
}
