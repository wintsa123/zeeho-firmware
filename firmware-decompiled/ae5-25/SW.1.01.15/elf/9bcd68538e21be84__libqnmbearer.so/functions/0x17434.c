// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016114，根据条件分支处理。
// 名称：FUN_00017434
// 地址：0x17434
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_00017434(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)*param_1;
  if (*(int *)param_1[1] == 0) {
    uVar1 = FUN_00016114();
    *puVar2 = uVar1;
  }
  else {
    *puVar2 = 0xffffffff;
  }
  return;
}
