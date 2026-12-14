// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000748f0、LAB_00074926，按多分支选择处理路径，读写参数对象字段，使用常量 0x0007491e、0x0007492c、0x306。
// 名称：FUN_000748ec
// 地址：0x748ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000748ec(undefined4 *param_1,undefined1 *param_2)

{
  uint *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;

LAB_000748f0:
  switch(*param_2) {
  case 0:
    break;
  default:
    goto switchD_000748f6_caseD_3;
  case 4:
    if ((*(int *)(param_2 + 0x10) != 0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_2 + 0x10) + 0xc),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0007491e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  case 1:
  case 2:
  case 6:
switchD_000748f6_caseD_1:
    *param_1 = 0;
switchD_000748f6_caseD_3:
    return;
  case 5:
    iVar2 = *(int *)(param_2 + 0x10);
    if (iVar2 != 0) {
LAB_00074926:
      if (*(code **)(iVar2 + 0x10) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0007492c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar2 + 0x10))();
        return;
      }
    }
    goto switchD_000748f6_caseD_1;
  }
  puVar1 = *(uint **)(param_2 + 8);
  if (puVar1 == (uint *)0x0) {
    iVar2 = *(int *)(param_2 + 0x10);
    if (iVar2 != 0) goto LAB_00074926;
    if (*(int *)(param_2 + 4) == 1) {
      *param_1 = *(undefined4 *)(param_2 + 0x14);
      return;
    }
    goto switchD_000748f6_caseD_1;
  }
  if ((*puVar1 & 0x306) != 0) goto switchD_000748f6_caseD_1;
  param_2 = (undefined1 *)puVar1[4];
  goto LAB_000748f0;
}
