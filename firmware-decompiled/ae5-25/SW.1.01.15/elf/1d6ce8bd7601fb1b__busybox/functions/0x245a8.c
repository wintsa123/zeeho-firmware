// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f500、FUN_000986b4、FUN_00097726，使用字符串 "can\'t execute \'%s\'"，并访问全局量 DAT_000d9222，根据条件分支处理。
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
