// 功能：功能未能确认；可见对 CsrStrDup、strlen 的调用。
// 名称：CsrUtf8StringDes
// 地址：0x2b6d2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUtf8StringDes(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  __s = (char *)CsrStrDup(*param_3 + param_2);
  *param_1 = __s;
  sVar2 = strlen(__s);
  bVar3 = iVar1 != __stack_chk_guard;
  *param_3 = sVar2 + *param_3 + 1;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
