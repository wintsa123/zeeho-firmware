// 功能：实现 CsrBtCmRfcControlReqMsgSend：设置、写入或发送数据；调用 CsrCmnListSearch、RfcModemStatusReqSend、__stack_chk_fail，操作全局量 LAB_001b299c，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmRfcControlReqMsgSend
// 地址：0x1b292c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcControlReqMsgSend(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *param_1;
  iVar3 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,iVar4 + 4);
  iVar2 = __stack_chk_guard;
  if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0xc), *(int *)(iVar3 + 0x24) == 0xc)) {
    if (*(char *)(iVar3 + 0xf5) == '\0') {
      *(undefined1 *)(iVar3 + 0xf5) = 1;
      if (iVar1 == iVar2) {
        RfcModemStatusReqSend
                  (*(undefined2 *)(iVar4 + 4),*(undefined1 *)(iVar4 + 8),*(undefined1 *)(iVar4 + 9))
        ;
        return;
      }
      goto LAB_001b299c;
    }
    *(undefined1 *)(iVar3 + 0xf5) = 2;
    *(undefined1 *)(iVar3 + 0xf4) = *(undefined1 *)(iVar4 + 8);
    *(undefined1 *)(iVar3 + 0xf6) = *(undefined1 *)(iVar4 + 9);
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_001b299c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
