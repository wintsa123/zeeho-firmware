// 功能：ClientTrack：设置 WtPtr。
// 名称：setWtPtr
// 地址：0x289dc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::setWtPtr(unsigned int) */

int __thiscall ClientTrack::setWtPtr(ClientTrack *this,uint param_1)

{
  int iVar1;

  iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),4,param_1,false);
  if (iVar1 == 0) {
    return 0;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp","setWtPtr",0x41d
             ,"setWtPtr failed\n");
  return iVar1;
}
