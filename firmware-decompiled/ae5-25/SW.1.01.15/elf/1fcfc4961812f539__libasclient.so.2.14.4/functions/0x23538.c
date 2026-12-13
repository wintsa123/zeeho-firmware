// 功能：ClientRecordRt：设置 RdPtr。
// 名称：setRdPtr
// 地址：0x23538
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::setRdPtr(unsigned int) */

int __thiscall ClientRecordRt::setRdPtr(ClientRecordRt *this,uint param_1)

{
  int iVar1;

  iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 0xe0),4,param_1,false);
  if (iVar1 == 0) {
    return 0;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","setRdPtr",0x400,
             "setRdPtr failed\n");
  return iVar1;
}
