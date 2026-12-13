// 功能：功能未能确认；可见对 RemoteCall::callFuncId、audioPrint 的调用。
// 名称：start
// 地址：0x21c70
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecord::start() */

int __thiscall ClientRecord::start(ClientRecord *this)

{
  int iVar1;

  if (*(int *)(this + 0x3c) == 1) {
    iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),6,true);
    if (iVar1 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","start",199,"start failed\n");
      return iVar1;
    }
    *(undefined4 *)(this + 0x3c) = 3;
    iVar1 = 0;
  }
  else {
    iVar1 = -0x270e;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","start",0xcc,"state is not IDLE\n"
              );
  }
  return iVar1;
}
