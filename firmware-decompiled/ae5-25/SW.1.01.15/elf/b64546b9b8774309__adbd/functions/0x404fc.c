// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040844，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000404fc
// 地址：0x404fc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000404fc(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [12];

  *(undefined4 *)(param_1 + 0x5c) = 0;
  piVar1 = (int *)FUN_00040844(param_1,param_2,auStack_14);
  if (*piVar1 == 0) {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)*piVar1;
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  }
  return uVar2;
}
