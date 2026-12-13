// 功能：功能未能确认；可见对 scAppSetSecLevelPrim 的调用。
// 名称：scAppSetSecLevelCM
// 地址：0x13f610
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void scAppSetSecLevelCM(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  scAppSetSecLevelPrim();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
