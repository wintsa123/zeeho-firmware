// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012a98、FUN_00012b70，操作全局量 LAB_00012760，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012740
// 地址：0x12740
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

void FUN_00012740(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = param_1 + 0xc;
  piVar1 = (int *)FUN_00012a98(iVar2,param_2,0);
  if (*piVar1 == *(int *)(param_1 + 0xc)) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0xc) + 0xc) != 0) {
    piVar1 = (int *)FUN_00012a98(iVar2,param_2,0);
    if (*piVar1 != *(int *)(param_1 + 0xc)) {
      piVar1 = *(int **)(*piVar1 + 0xc);
      goto LAB_00012760;
    }
  }
  piVar1 = (int *)0x0;
LAB_00012760:
  FUN_00012b70(iVar2,param_2);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00012774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x10))(piVar1);
  return;
}
