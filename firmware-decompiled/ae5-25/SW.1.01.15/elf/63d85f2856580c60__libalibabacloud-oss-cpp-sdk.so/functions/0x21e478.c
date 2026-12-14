// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021e570、FUN_0021eef0、FUN_0021ee9c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0021e478
// 地址：0x21e478
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021e478(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) == *(int *)(param_1 + 8)) {
    uVar1 = FUN_0021e570(param_1);
    FUN_0021eef0(param_1,uVar1,param_2);
  }
  else {
    FUN_0021ee9c(param_1,*(undefined4 *)(param_1 + 4),param_2);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x104;
  }
  return;
}
