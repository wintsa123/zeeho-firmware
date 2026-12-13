// 功能：功能未能确认；可见对 RemoteCall::callFuncId、audioPrint 的调用。
// 名称：selectMsgDone
// 地址：0x23be4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::selectMsgDone() */

int __thiscall ClientRecordRt::selectMsgDone(ClientRecordRt *this)

{
  int iVar1;

  iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 0xe0),0x13,false);
  if (iVar1 == 0) {
    return 0;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","selectMsgDone",0x410,
             "unInitDone failed\n");
  return iVar1;
}
