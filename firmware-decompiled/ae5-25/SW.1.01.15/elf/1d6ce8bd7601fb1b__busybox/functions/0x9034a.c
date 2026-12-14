// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00097222、FUN_0009975c、FUN_0008f500、FUN_000986b4，根据条件分支处理，返回处理结果。
// 名称：FUN_0009034a
// 地址：0x9034a
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0009037a) */

int FUN_0009034a(undefined4 *param_1)

{
  int iVar1;

  FUN_00097222();
  iVar1 = FUN_0009975c();
  if ((-1 < iVar1) && (iVar1 == 0)) {
    FUN_0008f500(*param_1);
    FUN_000986b4();
                    /* WARNING: Subroutine does not return */
    FUN_0009ea06(0x6f);
  }
  return iVar1;
}
