// 功能：功能未能确认；可见对 RemoteCall::callFuncId、audioPrint 的调用。
// 名称：requestServerExit
// 地址：0x209ec
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientCtrl::requestServerExit() */

void __thiscall ClientCtrl::requestServerExit(ClientCtrl *this)

{
  int iVar1;

  iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),5,false);
  if (iVar1 == 0) {
    return;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientCtrl.cpp","requestServerExit",0x26,
             "request exit failed\n");
  return;
}
