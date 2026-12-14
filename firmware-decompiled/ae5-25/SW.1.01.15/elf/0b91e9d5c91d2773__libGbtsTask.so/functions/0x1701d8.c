// 功能：实现 CsrBtAvrcpCtPasGetCurrentValCmdSend：设置、写入或发送数据；调用 CsrBtAvrcpCtResetPendingMsg、CsrPmemAlloc、CsrBtAvrcpDataVendorDataInsert、memcpy、CsrBtAvrcpControlDataSend，操作全局量 DAT_000f4240，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtPasGetCurrentValCmdSend
// 地址：0x1701d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtPasGetCurrentValCmdSend(int param_1,undefined4 param_2,uint param_3,void *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtAvrcpCtResetPendingMsg(param_1 + 0x18,param_2,&DAT_000f4240);
  if (iVar2 != 0) {
    iVar3 = CsrPmemAlloc(param_3 + 0xe);
    CsrBtAvrcpDataVendorDataInsert
              (iVar3,*(undefined1 *)(param_1 + 0x1f),0,1,0x13,(param_3 & 0xffff) + 1);
    *(char *)(iVar3 + 0xd) = (char)param_3;
    memcpy((void *)(iVar3 + 0xe),param_4,param_3);
    CsrBtAvrcpControlDataSend(param_1,(param_3 & 0xffff) + 0xe,iVar3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
