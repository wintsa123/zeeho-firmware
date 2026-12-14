// 功能：实现 CsrBtAvrcpCtInformDispCharsetCmdSend：设置、写入或发送数据；调用 CsrBtAvrcpCtResetPendingMsg、CsrPmemAlloc、CsrBtAvrcpDataVendorDataInsert、CsrBtAvrcpControlDataSend、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtAvrcpCtInformDispCharsetCmdSend
// 地址：0x170408
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtInformDispCharsetCmdSend(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtAvrcpCtResetPendingMsg(param_1 + 0x18,param_2,200000);
  uVar4 = 0;
  if (iVar2 != 0) {
    iVar7 = param_3 * 2 + 0xe;
    iVar3 = CsrPmemAlloc(iVar7);
    CsrBtAvrcpDataVendorDataInsert
              (iVar3,*(undefined1 *)(param_1 + 0x1f),0,0,0x17,param_3 * 2 + 1U & 0xffff);
    *(char *)(iVar3 + 0xd) = (char)param_3;
    puVar6 = (undefined2 *)(param_4 + -2);
    iVar2 = iVar3;
    if (param_3 != 0) {
      do {
        puVar6 = puVar6 + 1;
        iVar5 = iVar2 + 2;
        *(char *)(iVar2 + 0xf) = (char)*puVar6;
        *(char *)(iVar2 + 0xe) = (char)((ushort)*puVar6 >> 8);
        iVar2 = iVar5;
      } while (iVar5 != iVar3 + param_3 * 2);
    }
    CsrBtAvrcpControlDataSend(param_1,iVar7,iVar3);
    uVar4 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
