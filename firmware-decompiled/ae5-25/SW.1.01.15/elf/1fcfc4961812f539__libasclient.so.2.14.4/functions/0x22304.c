// 功能：ClientRecord：读取 WtPtr。
// 名称：getWtPtr
// 地址：0x22304
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecord::getWtPtr(unsigned int*) */

int __thiscall ClientRecord::getWtPtr(ClientRecord *this,uint *param_1)

{
  int iVar1;

  iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),3,(int *)param_1,false);
  if (iVar1 == 0) {
    return 0;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","getWtPtr",0x224,"getWtPtr failed\n"
            );
  return iVar1;
}
