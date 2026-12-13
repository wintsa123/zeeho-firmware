// 功能：功能未能确认；可见对 RemoteCall::callFuncId、audioPrint 的调用。
// 名称：clear
// 地址：0x21da0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecord::clear() */

int __thiscall ClientRecord::clear(ClientRecord *this)

{
  int iVar1;

  if (*(int *)(this + 0x3c) == 1) {
    iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),5,false);
    if (iVar1 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","clear",0xa8,"clear failed\n");
      return iVar1;
    }
    AudioRingBuffer::setReadPointer(*(AudioRingBuffer **)(this + 0x2c),0);
    AudioRingBuffer::setWritePointer(*(AudioRingBuffer **)(this + 0x2c),0);
    iVar1 = 0;
  }
  else {
    iVar1 = -0x270e;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","clear",0xb3,"state is not IDLE\n"
              );
  }
  return iVar1;
}
