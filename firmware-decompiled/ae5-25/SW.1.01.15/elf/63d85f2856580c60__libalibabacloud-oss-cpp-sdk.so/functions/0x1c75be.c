// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c9dc0、FUN_001c9d84、FUN_001c9de4、FUN_001c9d9a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c75be
// 地址：0x1c75be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c75be(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 4) == *(int *)(param_1 + 8)) {
    uVar1 = FUN_001c9dc0(param_1);
    uVar2 = FUN_001c9d84(param_2);
    FUN_001c9de4(param_1,uVar1,uVar2);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 4);
    uVar1 = FUN_001c9d84(param_2);
    FUN_001c9d9a(param_1,uVar2,uVar1);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
  }
  return;
}
