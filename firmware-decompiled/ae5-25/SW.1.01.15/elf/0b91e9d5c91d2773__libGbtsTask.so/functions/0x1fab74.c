// 功能：功能未能确认；原分析范围与已核实的 Thumb 入口 0x1fab78 重叠，疑似从前一函数尾部数据误起，相关逻辑请查 0x1fab78.c。
// 名称：FUN_001fab74
// 地址：0x1fab74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001fab74(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 8) != 0) {
    CsrMblkDestroy();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
