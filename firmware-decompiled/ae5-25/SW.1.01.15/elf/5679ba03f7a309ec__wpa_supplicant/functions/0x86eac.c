// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xa74、0xffffffff、0x51c，返回处理结果。
// 名称：FUN_00086eac
// 地址：0x86eac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00086eac(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;

  if (*(int *)(param_1 + 0xa74) == 0) {
    return 0xffffffff;
  }
  iVar1 = **(int **)(*(int *)(param_1 + 0xa74) + 0x28);
  iVar3 = *(int *)(iVar1 + 0x51c);
  if (((iVar3 == 0) ||
      (UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x1c8), UNRECOVERED_JUMPTABLE == (code *)0x0)) ||
     (*(int *)(iVar1 + 0x520) == 0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00095f2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)();
  return uVar2;
}
