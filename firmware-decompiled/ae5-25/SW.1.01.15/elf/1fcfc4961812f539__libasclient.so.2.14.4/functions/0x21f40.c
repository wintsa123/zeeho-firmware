// 功能：实现 bytesUsed：处理相关业务逻辑；调用 ClientRecord::bytesUsed、AudioRingBuffer::getUsedSize、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：bytesUsed
// 地址：0x21f40
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecord::bytesUsed() */

undefined4 __thiscall ClientRecord::bytesUsed(ClientRecord *this)

{
  undefined4 uVar1;

  if (*(int *)(this + 0x3c) == 3) {
    uVar1 = AudioRingBuffer::getUsedSize(*(AudioRingBuffer **)(this + 0x2c));
    return uVar1;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","bytesUsed",0x1a9,
             "state is not ACTIVE\n");
  return 0;
}
