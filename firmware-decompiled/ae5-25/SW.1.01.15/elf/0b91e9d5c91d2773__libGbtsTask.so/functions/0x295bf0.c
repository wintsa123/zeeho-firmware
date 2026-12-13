// 功能：功能未能确认；可见对 CsrHciSaveMessage、CsrHciRegisterHandle 的调用。
// 名称：CsrHciRegisterVendorSpecificEventHandlerReqHandler
// 地址：0x295bf0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciRegisterVendorSpecificEventHandlerReqHandler(char *param_1)

{
  byte bVar1;
  int iVar2;
  bool bVar3;

  iVar2 = *(int *)(param_1 + 0x1c);
  if (*param_1 == '\0') {
    bVar1 = *(byte *)(iVar2 + 4);
    bVar3 = 0x18 < bVar1;
    if (bVar1 != 0x19) {
      bVar3 = bVar1 != 2;
    }
    if (bVar3 && (bVar1 != 0x19 && bVar1 != 3)) {
      CsrHciSaveMessage();
      return;
    }
  }
  CsrHciRegisterHandle(param_1 + 0x10,*(undefined1 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 2));
  CsrHciSendRegisterVendorSpecificEventHandlerCfm
            (*(undefined2 *)(iVar2 + 2),*(undefined1 *)(iVar2 + 4));
  return;
}
