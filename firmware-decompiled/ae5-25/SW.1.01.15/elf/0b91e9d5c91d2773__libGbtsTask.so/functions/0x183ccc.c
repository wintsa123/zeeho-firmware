// 功能：实现 CsrBtScRemoveAclFromList：清理、释放相关资源或注销对象；调用 CsrBtBdAddrEq、CsrBtBdAddrZero、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtScRemoveAclFromList
// 地址：0x183ccc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScRemoveAclFromList(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_1c;

  iVar2 = param_1 + 0x90;
  iVar3 = 0;
  local_1c = __stack_chk_guard;
  local_28 = param_2;
  uStack_24 = param_3;
  do {
    iVar1 = CsrBtBdAddrEq(&local_28,iVar2);
    if (iVar1 != 0) {
      CsrBtBdAddrZero(iVar2);
      *(undefined4 *)(param_1 + iVar3 * 0xc + 0x8c) = 0;
      break;
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0xc;
  } while (iVar3 != 10);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
