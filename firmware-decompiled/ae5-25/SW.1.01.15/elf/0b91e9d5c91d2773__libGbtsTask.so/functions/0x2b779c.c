// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：CsrMessageCsrUint16CsrCharStringSizeof
// 地址：0x2b779c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMessageCsrUint16CsrCharStringSizeof(int param_1)

{
  int iVar1;
  size_t sVar2;

  iVar1 = __stack_chk_guard;
  sVar2 = strlen(*(char **)(param_1 + 4));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar2 + 5);
  }
  return;
}
