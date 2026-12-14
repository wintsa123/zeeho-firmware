// 功能：实现 CsrBtScRejectDmSmAuthoriseInd：处理相关业务逻辑；调用 CsrBtCmScDmAuthoriseRes、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScRejectDmSmAuthoriseInd
// 地址：0x183aa8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScRejectDmSmAuthoriseInd(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x20);
  CsrBtCmScDmAuthoriseRes
            (*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),
             *(undefined1 *)(iVar2 + 0x14),0,*(undefined2 *)(iVar2 + 6),*(undefined2 *)(iVar2 + 4),
             *(undefined1 *)(iVar2 + 8));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
