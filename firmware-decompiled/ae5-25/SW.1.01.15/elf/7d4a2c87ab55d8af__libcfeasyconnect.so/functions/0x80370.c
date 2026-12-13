// 功能：CfEasyConnectActivity：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x80370
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* CfEasyConnectActivity::qt_metacast(char const*) */

CfEasyConnectActivity * __thiscall
CfEasyConnectActivity::qt_metacast(CfEasyConnectActivity *this,char *param_1)

{
  CfEasyConnectActivity *pCVar1;
  int iVar2;

  pCVar1 = (CfEasyConnectActivity *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"CfEasyConnectActivity");
    if (iVar2 == 0) {
      pCVar1 = this;
    }
    else {
      iVar2 = strcmp(param_1,"spappframework::Activity");
      if ((iVar2 != 0) && (iVar2 = strcmp(param_1,"activity/0.1"), iVar2 != 0)) {
        pCVar1 = (CfEasyConnectActivity *)QObject::qt_metacast((char *)this);
        return pCVar1;
      }
      pCVar1 = this + 8;
    }
  }
  return pCVar1;
}
