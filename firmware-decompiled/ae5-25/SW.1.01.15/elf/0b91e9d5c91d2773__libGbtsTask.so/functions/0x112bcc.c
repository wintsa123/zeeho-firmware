// 功能：实现 AACDeInitParser：初始化、分配或创建对象并建立所需关联；调用 CsrBtFclose、CsrPmemFree、__stack_chk_fail，操作全局量 DAT_0047b218、DAT_0047b21c，根据条件分支处理。
// 名称：AACDeInitParser
// 地址：0x112bcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void AACDeInitParser(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(DAT_0047b218 + 4) != 0) {
    CsrBtFclose();
  }
  CsrPmemFree(DAT_0047b21c);
  CsrPmemFree(DAT_0047b218);
  CsrPmemFree(DAT_0047b220);
  CsrPmemFree(DAT_0047b224);
  CsrPmemFree(DAT_0047b228);
  CsrPmemFree(DAT_0047b22c);
  CsrPmemFree(DAT_0047b230);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
