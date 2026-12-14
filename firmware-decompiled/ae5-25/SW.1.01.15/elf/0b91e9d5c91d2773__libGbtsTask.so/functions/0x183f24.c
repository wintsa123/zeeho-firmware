// 功能：实现 CsrBtScCmAclDisconnectIndRemoteBondingS：清理、释放相关资源或注销对象；调用 block、CsrBtScRemoveAclFromList、CsrBtBdAddrEq、CsrBtScBondReqCancelHandlerAllowReset、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScCmAclDisconnectIndRemoteBondingS
// 地址：0x183f24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00183d72) */

void CsrBtScCmAclDisconnectIndRemoteBondingS(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;

  iVar1 = __stack_chk_guard;
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0x20) + 4);
  CsrBtScRemoveAclFromList(param_1,*puVar4,*(undefined4 *)(*(int *)(param_1 + 0x20) + 8));
  if ((*(char *)(param_1 + 0x2d) == '\x06') &&
     (iVar2 = CsrBtBdAddrEq(puVar4,param_1 + 0x48), iVar2 != 0)) {
    if (iVar1 == __stack_chk_guard) {
      uVar3 = (uint)*(byte *)(param_1 + 0x143);
      if ((uVar3 == 1) || ((uVar3 != 0 && (uVar3 - 4 < 2)))) {
        CsrBtScBondReqCancelHandlerAllowReset(param_1,*(undefined2 *)(param_1 + 2));
        return;
      }
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
