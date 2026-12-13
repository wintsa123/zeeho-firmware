// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：CsrUtf8StringSerLen
// 地址：0x2b71b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUtf8StringSerLen(char *param_1)

{
  int iVar1;
  size_t sVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (param_1 == (char *)0x0) {
    iVar3 = 1;
  }
  else {
    sVar2 = strlen(param_1);
    iVar3 = sVar2 + 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
