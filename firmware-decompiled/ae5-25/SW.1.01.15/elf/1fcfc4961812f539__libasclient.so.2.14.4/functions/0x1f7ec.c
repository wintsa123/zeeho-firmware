// 功能：ClientAppSetting：设置 DpsUserGain。
// 名称：setDpsUserGain
// 地址：0x1f7ec
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::setDpsUserGain(float) */

undefined4 __thiscall ClientAppSetting::setDpsUserGain(ClientAppSetting *this,float param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = (int)(param_1 * 10.0);
  if ((param_1 <= 0.0) && (-60.0 <= param_1)) {
    audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAppSetting.cpp","setDpsUserGain",0x1e3,
               "gain %d %f\n",iVar2);
    uVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x12,iVar2,true);
    return uVar1;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","setDpsUserGain",0x1e0,
             "invalid input param %d %f\n",iVar2);
  return 0xfffff448;
}
