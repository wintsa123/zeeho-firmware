// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c6820、FUN_001c6870、FUN_001c67fa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c4af2
// 地址：0x1c4af2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c4af2(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) == *(int *)(param_1 + 8)) {
    uVar1 = FUN_001c6820(param_1);
    FUN_001c6870(param_1,uVar1,param_2);
  }
  else {
    FUN_001c67fa(param_1,*(undefined4 *)(param_1 + 4),param_2);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x20;
  }
  return;
}
