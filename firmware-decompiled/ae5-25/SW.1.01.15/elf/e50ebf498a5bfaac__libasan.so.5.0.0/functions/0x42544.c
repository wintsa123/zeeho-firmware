// 功能：功能未能确认；函数体调用了 FUN_000d9ddc。
// 名称：__overflow
// 地址：0x42544
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int __overflow(_IO_FILE *param_1,int param_2)

{
  int iVar1;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00042558. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*DAT_0015afac)();
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x00042578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_0015afac)(param_1,param_2);
  return iVar1;
}
