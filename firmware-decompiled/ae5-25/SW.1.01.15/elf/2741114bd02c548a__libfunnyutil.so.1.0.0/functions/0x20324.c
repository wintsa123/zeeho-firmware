// 功能：QFunnyPlayerSession：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x20324
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::qt_metacast(char const*) */

QFunnyPlayerSession * __thiscall
QFunnyPlayerSession::qt_metacast(QFunnyPlayerSession *this,char *param_1)

{
  QFunnyPlayerSession *pQVar1;
  int iVar2;

  pQVar1 = (QFunnyPlayerSession *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QFunnyPlayerSession");
    if (iVar2 != 0) {
      pQVar1 = (QFunnyPlayerSession *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
