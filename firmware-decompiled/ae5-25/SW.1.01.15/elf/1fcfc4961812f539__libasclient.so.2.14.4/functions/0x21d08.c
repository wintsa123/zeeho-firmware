// 功能：功能未能确认；可见对 RemoteCall::callFuncId、audioPrint 的调用。
// 名称：stop
// 地址：0x21d08
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecord::stop() */

int __thiscall ClientRecord::stop(ClientRecord *this)

{
  int iVar1;

  if (*(int *)(this + 0x3c) == 3) {
    iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),7,true);
    if (iVar1 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","stop",0xe0,
                 "stop failed status:%d\n",iVar1);
      return iVar1;
    }
    *(undefined4 *)(this + 0x3c) = 1;
    iVar1 = 0;
  }
  else {
    iVar1 = -0x270e;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","stop",0xe5,
               "state is not ACTIVE\n");
  }
  return iVar1;
}
