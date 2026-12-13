// 功能：TrCommon：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x801ec
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* TrCommon::qt_metacast(char const*) */

TrCommon * __thiscall TrCommon::qt_metacast(TrCommon *this,char *param_1)

{
  TrCommon *pTVar1;
  int iVar2;

  pTVar1 = (TrCommon *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"TrCommon");
    if (iVar2 != 0) {
      pTVar1 = (TrCommon *)QObject::qt_metacast((char *)this);
      return pTVar1;
    }
    pTVar1 = this;
  }
  return pTVar1;
}
