// 功能：ClientRecord：设置 RdPtr。
// 名称：setRdPtr
// 地址：0x22358
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecord::setRdPtr(unsigned int) */

int __thiscall ClientRecord::setRdPtr(ClientRecord *this,uint param_1)

{
  int iVar1;

  iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),4,param_1,false);
  if (iVar1 == 0) {
    return 0;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","setRdPtr",0x231,"setRdPtr failed\n"
            );
  return iVar1;
}
