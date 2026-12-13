// 功能：功能未能确认；可见对 CsrPanic 的调用。
// 名称：CsrMblkCoalesce
// 地址：0x2b5348
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b5380) */

void CsrMblkCoalesce(int *param_1,undefined4 *param_2)

{
  if ((*param_1 != 0) || (*(int *)*param_2 != 0)) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x002b5374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1[1] + 0x1c))();
  return;
}
