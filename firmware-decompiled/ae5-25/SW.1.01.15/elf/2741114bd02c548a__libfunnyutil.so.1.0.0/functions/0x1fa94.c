// 功能：QFunnyMetaDataSession：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1fa94
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataSession::qt_metacast(char const*) */

QFunnyMetaDataSession * __thiscall
QFunnyMetaDataSession::qt_metacast(QFunnyMetaDataSession *this,char *param_1)

{
  QFunnyMetaDataSession *pQVar1;
  int iVar2;

  pQVar1 = (QFunnyMetaDataSession *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QFunnyMetaDataSession");
    if (iVar2 != 0) {
      pQVar1 = (QFunnyMetaDataSession *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
