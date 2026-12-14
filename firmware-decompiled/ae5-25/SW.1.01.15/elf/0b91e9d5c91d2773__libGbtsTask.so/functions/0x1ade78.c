// 功能：实现 CsrBtCmEnableMSSwitchParameter：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmEnableMSSwitchParameter
// 地址：0x1ade78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmEnableMSSwitchParameter(int param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x590) == '\0') {
    uVar3 = returnNumOfAclConnection();
    bVar2 = uVar3 < 2;
  }
  else {
    bVar2 = false;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
