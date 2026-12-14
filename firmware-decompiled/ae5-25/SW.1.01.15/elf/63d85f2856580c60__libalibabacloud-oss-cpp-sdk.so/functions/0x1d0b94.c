// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d2fa6、FUN_001cf848、FUN_001d2e56、FUN_001d184a、FUN_001cfa12，操作全局量 LAB_001d0bcc，根据条件分支处理，反编译提示：通过 *piVar3 + 4 处的函数指针间接调用。
// 名称：FUN_001d0b94
// 地址：0x1d0b94
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d0b94(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  iVar2 = FUN_001d2fa6(param_1);
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_001d2fa6(param_1);
    iVar2 = (**(code **)(*piVar3 + 4))(piVar3);
    if (iVar2 != 0) {
      bVar1 = true;
      goto LAB_001d0bcc;
    }
  }
  bVar1 = false;
LAB_001d0bcc:
  if (bVar1) {
    uVar4 = FUN_001d2fa6(param_1);
    FUN_001cf848(uVar4,param_2,0);
  }
  else {
    uVar4 = FUN_001d2e56(param_1);
    uVar4 = FUN_001d184a(uVar4,param_2);
    FUN_001cfa12(param_1,uVar4);
  }
  return;
}
