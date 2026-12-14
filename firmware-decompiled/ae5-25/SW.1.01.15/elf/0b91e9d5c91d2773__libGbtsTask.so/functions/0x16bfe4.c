// 功能：实现 CsrBtAvrcpCmL2caDataIndHandler：处理相关业务逻辑；调用 CsrBtAvrcpUtilGetConnFromL2caCid、CsrBtCmL2caDataRes_struct、CsrBtCmPutMessageDownstream、CsrSchedTimerCancel、CsrSchedTimerSet，操作全局量 DAT_002dc6c0、LAB_0016c022，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCmL2caDataIndHandler
// 地址：0x16bfe4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCmL2caDataIndHandler(int param_1)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int local_28;
  int local_24;

  iVar6 = *(int *)(param_1 + 0xc);
  local_24 = __stack_chk_guard;
  iVar1 = CsrBtAvrcpUtilGetConnFromL2caCid(param_1,*(undefined4 *)(iVar6 + 4),&local_28);
  CsrBtCmL2caDataRes_struct(*(undefined4 *)(iVar6 + 4));
  CsrBtCmPutMessageDownstream();
  if (iVar1 != 0) {
    if (*(char *)(local_28 + 6) == '\x03') {
      CsrSchedTimerCancel(*(undefined4 *)(param_1 + 0x18),0);
      uVar3 = CsrSchedTimerSet(&DAT_002dc6c0,CsrBtAvrcpLpTimeout,*(undefined2 *)(iVar1 + 0x18),
                               param_1);
      uVar5 = *(undefined4 *)(iVar6 + 0xc);
      *(undefined4 *)(param_1 + 0x18) = uVar3;
      iVar4 = CsrBtAvrcpUtilDataCheckAvctp(*(undefined2 *)(iVar6 + 8),uVar5);
      if (iVar4 == 0) {
        if (2 < *(ushort *)(iVar6 + 8)) {
          pbVar2 = (byte *)CsrPmemAlloc(3);
          *pbVar2 = **(byte **)(iVar6 + 0xc) & 0xf0 | 3;
          *(undefined2 *)(pbVar2 + 1) = *(undefined2 *)(*(int *)(iVar6 + 0xc) + 1);
          CsrBtAvrcpControlDataSend(iVar1,3,pbVar2);
        }
      }
      else if ((iVar1 + 0x3c == local_28) ||
              (iVar4 = CsrBtAvrcpUtilDataFragRxHandle(iVar1,iVar6 + 8,iVar6 + 0xc), iVar4 != 0)) {
        pbVar2 = *(byte **)(iVar6 + 0xc);
        if ((int)((uint)*pbVar2 << 0x1e) < 0) {
          if (local_28 == iVar1 + 0x18) {
            CsrBtAvrcpCtRxControlHandler(iVar1,*(undefined2 *)(iVar6 + 8),iVar6 + 0xc);
            pbVar2 = *(byte **)(iVar6 + 0xc);
          }
          else if (iVar1 + 0x3c == local_28) {
            CsrBtAvrcpCtRxBrowsingHandler(iVar1,*(undefined2 *)(iVar6 + 8),iVar6 + 0xc);
            pbVar2 = *(byte **)(iVar6 + 0xc);
          }
        }
        goto LAB_0016c022;
      }
    }
  }
  pbVar2 = *(byte **)(iVar6 + 0xc);
LAB_0016c022:
  CsrPmemFree(pbVar2);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
