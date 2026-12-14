// 功能：实现 CsrBtHfActivatedSetStatusIndUpdateReqHandler：设置、写入或发送数据；调用 sendSetCmer、CsrBtHfSendHfGeneralCfmMsg、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfActivatedSetStatusIndUpdateReqHandler
// 地址：0x17ab98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfActivatedSetStatusIndUpdateReqHandler(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(_FUN_0017ac04 + 0x17aba6 + FUN_0017ac04);
  if (((*(char *)(param_1 + 0xc) == '\x01') &&
      (iVar1 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8,
      *(char *)(iVar1 + 0xf) == '\x01')) && (*(byte *)(iVar1 + 4) - 2 < 2)) {
    if (*piVar2 == *piVar2) {
      sendSetCmer(param_1,*(undefined1 *)(*(int *)(param_1 + 0x10) + 8));
      return;
    }
  }
  else if (*piVar2 == *piVar2) {
    CsrBtHfSendHfGeneralCfmMsg(param_1,3,0x8018);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
