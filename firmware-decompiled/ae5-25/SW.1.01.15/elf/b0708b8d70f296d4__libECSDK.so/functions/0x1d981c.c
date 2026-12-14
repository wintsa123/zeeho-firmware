// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_001d9820、LAB_001d9850，按多分支选择处理路径，读写参数对象字段，使用常量 0x001d985e、0x001d9856、0x306。
// 名称：FUN_001d981c
// 地址：0x1d981c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001d981c(undefined4 *param_1,undefined1 *param_2)

{
  uint *puVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

LAB_001d9820:
  switch(*param_2) {
  case 0:
    break;
  case 4:
    if ((*(int *)(param_2 + 0x10) != 0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_2 + 0x10) + 0xc),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x001d985e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  case 1:
  case 2:
  case 3:
  case 6:
switchD_001d9826_caseD_1:
    *param_1 = 0;
switchD_001d9826_default:
    return;
  case 5:
    iVar2 = *(int *)(param_2 + 0x10);
    if (iVar2 != 0) {
LAB_001d9850:
      if (*(code **)(iVar2 + 0x10) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001d9856. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar2 + 0x10))();
        return;
      }
    }
    goto switchD_001d9826_caseD_1;
  default:
    goto switchD_001d9826_default;
  }
  puVar1 = *(uint **)(param_2 + 8);
  if (puVar1 == (uint *)0x0) {
    iVar2 = *(int *)(param_2 + 0x10);
    if (iVar2 != 0) goto LAB_001d9850;
    if (*(int *)(param_2 + 4) == 1) {
      *param_1 = *(undefined4 *)(param_2 + 0x14);
      return;
    }
    goto switchD_001d9826_caseD_1;
  }
  if ((*puVar1 & 0x306) != 0) goto switchD_001d9826_caseD_1;
  param_2 = (undefined1 *)puVar1[4];
  goto LAB_001d9820;
}
