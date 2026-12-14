// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemFree、CsrMblkDestroy、timer_cancel、__stack_chk_fail，操作全局量 DAT_0047f2ee、DAT_0047f2f0，根据条件分支处理。
// 名称：FUN_00255318
// 地址：0x255318
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00255318(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (DAT_0047f2ee != 0) {
    CsrPmemFree(DAT_0047f2f0);
  }
  if ((DAT_0047f2f4 & 0xffff) != 0) {
    CsrPmemFree(DAT_0047f2f8);
  }
  CsrMblkDestroy(DAT_0047f308);
  DAT_0047f308 = 0;
  timer_cancel(&DAT_0047f318);
  _DAT_0047f2ec = 0;
  DAT_0047f2f0 = 0;
  DAT_0047f2f4 = 0;
  DAT_0047f338 = 0;
  DAT_0047f2f8 = 0;
  DAT_0047f2fc = 0;
  _DAT_0047f300 = 0;
  DAT_0047f304 = 0;
  DAT_0047f308 = 0;
  DAT_0047f30c = 0;
  _DAT_0047f310 = 0;
  _DAT_0047f314 = 0;
  DAT_0047f318 = 0;
  DAT_0047f31c = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
