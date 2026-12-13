// 功能：功能未能确认；可见对 RemoteCall::callFuncId、audioPrint 的调用。
// 名称：dumpDataStop
// 地址：0x20ae4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientCtrl::dumpDataStop(int) */

undefined4 __thiscall ClientCtrl::dumpDataStop(ClientCtrl *this,int param_1)

{
  int iVar1;

  iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),7,param_1,false);
  if (iVar1 == 0) {
    return 0;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientCtrl.cpp","dumpDataStop",0x3a,
             "request stop dump driver data fail.\n");
  return 0;
}
