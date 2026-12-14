// 功能：实现 clear：清理、释放相关资源或注销对象；调用 ClientRecord::clear、RemoteCall::callFuncId、audioPrint、AudioRingBuffer::setReadPointer、AudioRingBuffer::setWritePointer，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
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
