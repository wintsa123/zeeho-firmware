// 功能：实现 CsrBtScAuthoriseResHandler：处理相关业务逻辑；调用 CsrBtBdAddrEq、CsrBtCmScDmAuthoriseResSimpleInclInstReset、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScAuthoriseResHandler
// 地址：0x1838d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScAuthoriseResHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 4) == '\x04') {
    iVar3 = *(int *)(param_1 + 0x20);
    iVar2 = CsrBtBdAddrEq(param_1 + 0x48,iVar3 + 4);
    if ((iVar2 != 0) && (*(char *)(param_1 + 0x144) == '\x01')) {
      CsrBtCmScDmAuthoriseResSimpleInclInstReset(param_1,*(char *)(iVar3 + 2) != '\0');
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
