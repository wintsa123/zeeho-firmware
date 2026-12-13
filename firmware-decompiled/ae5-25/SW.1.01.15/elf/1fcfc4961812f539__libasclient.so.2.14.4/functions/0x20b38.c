// 功能：ClientCtrl：设置 WaterLevel。
// 名称：setWaterLevel
// 地址：0x20b38
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientCtrl::setWaterLevel(int) */

undefined4 __thiscall ClientCtrl::setWaterLevel(ClientCtrl *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 < 0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientCtrl.cpp","setWaterLevel",0x46,
               "param wl(%d) is invalid.\n",param_1);
    uVar2 = 0xfffff448;
  }
  else {
    iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),8,param_1,false);
    uVar2 = 0;
    if (iVar1 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientCtrl.cpp","setWaterLevel",0x4b,
                 "request set waterlevel fail.\n");
      return 0;
    }
  }
  return uVar2;
}
