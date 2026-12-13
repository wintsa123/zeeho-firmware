// 功能：功能未能确认；可见对 RemoteCall::callFuncId、audioPrint 的调用。
// 名称：unsetWaterLevel
// 地址：0x20a3c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientCtrl::unsetWaterLevel() */

undefined4 __thiscall ClientCtrl::unsetWaterLevel(ClientCtrl *this)

{
  int iVar1;

  iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),9,false);
  if (iVar1 == 0) {
    return 0;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientCtrl.cpp","unsetWaterLevel",0x56,
             "request unset waterlevel fail.\n");
  return 0;
}
