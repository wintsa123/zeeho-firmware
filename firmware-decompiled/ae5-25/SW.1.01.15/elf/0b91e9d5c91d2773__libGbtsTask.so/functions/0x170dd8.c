// 功能：实现 CsrBtAvrcpCtSearchCmdSend：查询、读取或获取所需数据；调用 CsrBtAvrcpCtResetPendingMsg、strlen、CsrPmemAlloc、CsrBtAvrcpDataInsertBrowsingHeader、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtSearchCmdSend
// 地址：0x170dd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtSearchCmdSend(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  uint __n;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtAvrcpCtResetPendingMsg(param_1 + 0x3c,param_2,20000000);
  if (iVar2 != 0) {
    sVar3 = strlen(param_4);
    __n = sVar3 & 0xffff;
    iVar4 = CsrPmemAlloc(__n + 10);
    CsrBtAvrcpDataInsertBrowsingHeader(iVar4,*(undefined1 *)(param_2 + 8),0,0x80,__n + 4 & 0xffff);
    *(char *)(iVar4 + 9) = (char)sVar3;
    *(char *)(iVar4 + 6) = (char)((uint)param_3 >> 8);
    *(char *)(iVar4 + 8) = (char)(__n >> 8);
    *(char *)(iVar4 + 7) = (char)param_3;
    memcpy((void *)(iVar4 + 10),param_4,__n);
    CsrBtAvrcpBrowsingDataSend(param_1,__n + 10 & 0xffff,iVar4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
