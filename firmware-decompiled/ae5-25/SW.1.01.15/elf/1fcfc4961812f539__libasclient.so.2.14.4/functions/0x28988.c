// 功能：ClientTrack：读取 RdPtr。
// 名称：getRdPtr
// 地址：0x28988
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::getRdPtr(unsigned int*) */

int __thiscall ClientTrack::getRdPtr(ClientTrack *this,uint *param_1)

{
  int iVar1;

  iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),3,(int *)param_1,false);
  if (iVar1 == 0) {
    return 0;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp","getRdPtr",0x411
             ,"getRdPtr failed\n");
  return iVar1;
}
