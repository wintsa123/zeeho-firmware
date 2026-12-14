// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c6e1e、FUN_001c92ba、FUN_001c92dc、FUN_001c9340，根据条件分支处理，返回处理结果。
// 名称：FUN_001c6e74
// 地址：0x1c6e74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c6e74(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = FUN_001c6e1e(param_1);
  iVar2 = FUN_001c6e1e(param_2);
  if (iVar1 == iVar2) {
    uVar3 = FUN_001c92ba(param_1);
    uVar4 = FUN_001c92dc(param_1);
    uVar5 = FUN_001c92ba(param_2);
    iVar1 = FUN_001c9340(uVar3,uVar4,uVar5);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}
