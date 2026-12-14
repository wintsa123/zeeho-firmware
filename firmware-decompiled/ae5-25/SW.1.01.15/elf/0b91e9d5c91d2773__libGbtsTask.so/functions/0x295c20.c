// 功能：实现 CsrHciUnregisterVendorSpecificEventHandlerReqHandler：清理、释放相关资源或注销对象；调用 CsrHciUnregisterHandle、CsrHciSendUnregisterVendorSpecificEventHandlerCfm，读写参数对象字段。
// 名称：CsrHciUnregisterVendorSpecificEventHandlerReqHandler
// 地址：0x295c20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciUnregisterVendorSpecificEventHandlerReqHandler(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  CsrHciUnregisterHandle(param_1 + 0x10,*(undefined1 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 2));
  CsrHciSendUnregisterVendorSpecificEventHandlerCfm
            (*(undefined2 *)(iVar1 + 2),*(undefined1 *)(iVar1 + 4));
  return;
}
