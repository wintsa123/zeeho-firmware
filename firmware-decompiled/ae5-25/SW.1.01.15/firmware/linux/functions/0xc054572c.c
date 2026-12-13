// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：gic_cpu_config
// 地址：0xc054572c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gic_cpu_config(int param_1,code *UNRECOVERED_JUMPTABLE)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0x380) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x180) = 0xffff0000;
  *(undefined4 *)(param_1 + 0x100) = 0xffff;
  iVar1 = 0;
  do {
    *(undefined4 *)(param_1 + (iVar1 >> 2) + 0x400) = 0xa0a0a0a0;
    iVar1 = iVar1 + 0x10;
  } while (iVar1 != 0x80);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0545760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
