// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrTmBlueCoreActivateTransportCfmHandler 的调用。
// 名称：CsrBccmdHandler
// 地址：0x296d74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBccmdHandler(int *param_1)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  short local_a;

  iVar3 = *param_1;
  CsrSchedMessageGet(&local_a,iVar3 + 0xc);
  puVar2 = *(ushort **)(iVar3 + 0xc);
  if (local_a == 0x601) {
    if ((*puVar2 < 8) && ((code *)(&PTR_CsrBccmdReqHandler_004683d8)[*puVar2] != (code *)0x0)) {
      (*(code *)(&PTR_CsrBccmdReqHandler_004683d8)[*puVar2])(iVar3);
    }
  }
  else if (local_a == 0x604) {
    if (*puVar2 == 0x8000) {
      CsrTmBlueCoreActivateTransportCfmHandler(iVar3);
    }
  }
  else if (((local_a == 0x600) && (*puVar2 == 0x800a)) &&
          (iVar1 = CsrBccmdHciVendorSpecificEventIndHandler(iVar3), iVar1 != 0)) {
    CsrBccmdRestoreMessageHandler(iVar3);
  }
  CsrPmemFree(*(undefined4 *)(iVar3 + 0xc));
  return;
}
