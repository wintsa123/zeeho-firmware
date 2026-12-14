// 功能：实现 CsrBtHfSendHfCallHandlingInd：设置、写入或发送数据；调用 CsrPmemAlloc、strchr、CsrPmemFree、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfSendHfCallHandlingInd
// 地址：0x17db10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendHfCallHandlingInd(undefined2 *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  char *pcVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  *puVar3 = 0x8026;
  pcVar4 = strchr(param_2,0x20);
  if ((pcVar4 == (char *)0x0) && (pcVar4 = strchr(param_2,0x3a), pcVar4 == (char *)0x0)) {
    if (iVar1 == __stack_chk_guard) {
      CsrPmemFree(puVar3);
      return;
    }
  }
  else {
    iVar2 = __stack_chk_guard;
    *(char *)(puVar3 + 4) = pcVar4[1] + -0x30;
    *(undefined4 *)(puVar3 + 2) =
         *(undefined4 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8 + 8);
    if (iVar1 == iVar2) {
      CsrSchedMessagePut(*param_1,0x10e,puVar3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
