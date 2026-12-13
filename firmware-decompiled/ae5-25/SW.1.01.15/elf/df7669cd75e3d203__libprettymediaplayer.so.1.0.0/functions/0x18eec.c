// 功能：QFunnyPlayerService：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x18eec
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerService::qt_metacast(char const*) */

QFunnyPlayerService * __thiscall
QFunnyPlayerService::qt_metacast(QFunnyPlayerService *this,char *param_1)

{
  QFunnyPlayerService *pQVar1;
  int iVar2;

  pQVar1 = (QFunnyPlayerService *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QFunnyPlayerService");
    if (iVar2 != 0) {
      pQVar1 = (QFunnyPlayerService *)QMediaService::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
