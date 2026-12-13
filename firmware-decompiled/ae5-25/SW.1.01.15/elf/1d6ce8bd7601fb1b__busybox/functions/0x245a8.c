// 功能：功能未能确认；可见将 0x7f 写入 DAT_000d9222 的操作。
// 名称：FUN_000245a8
// 地址：0x245a8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000245a8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  FUN_0008f500(*param_1,param_1,param_3,param_4,param_4);
  piVar1 = (int *)FUN_000986b4();
  if (*piVar1 == 2) {
    DAT_000d9222 = 0x7f;
  }
  else {
    DAT_000d9222 = 0x7e;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00097726("can\'t execute \'%s\'",*param_1);
}
