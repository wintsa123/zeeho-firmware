// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c61d2、FUN_001c6220、FUN_001c61ac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c486c
// 地址：0x1c486c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c486c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) == *(int *)(param_1 + 8)) {
    uVar1 = FUN_001c61d2(param_1);
    FUN_001c6220(param_1,uVar1,param_2);
  }
  else {
    FUN_001c61ac(param_1,*(undefined4 *)(param_1 + 4),param_2);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x20;
  }
  return;
}
