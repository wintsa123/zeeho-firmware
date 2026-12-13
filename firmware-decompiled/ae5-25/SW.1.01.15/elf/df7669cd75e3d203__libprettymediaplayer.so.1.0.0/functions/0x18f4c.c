// 功能：QFunnyPlayerServicePlugin：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x18f4c
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerServicePlugin::qt_metacast(char const*) */

QFunnyPlayerServicePlugin * __thiscall
QFunnyPlayerServicePlugin::qt_metacast(QFunnyPlayerServicePlugin *this,char *param_1)

{
  int iVar1;
  QFunnyPlayerServicePlugin *pQVar2;

  if (param_1 == (char *)0x0) {
    return (QFunnyPlayerServicePlugin *)0x0;
  }
  iVar1 = strcmp(param_1,"QFunnyPlayerServicePlugin");
  if (iVar1 == 0) {
    return this;
  }
  iVar1 = strcmp(param_1,"QMediaServiceFeaturesInterface");
  if (iVar1 == 0) {
LAB_00018f6e:
    pQVar2 = this + 0xc;
  }
  else {
    iVar1 = strcmp(param_1,"QMediaServiceSupportedFormatsInterface");
    if (iVar1 != 0) {
      iVar1 = strcmp(param_1,"org.qt-project.qt.mediaservicefeatures/5.0");
      if (iVar1 == 0) goto LAB_00018f6e;
      iVar1 = strcmp(param_1,"org.qt-project.qt.mediaservicesupportedformats/5.0");
      if (iVar1 != 0) {
        pQVar2 = (QFunnyPlayerServicePlugin *)QMediaServiceProviderPlugin::qt_metacast((char *)this)
        ;
        return pQVar2;
      }
    }
    pQVar2 = this + 0x10;
  }
  return pQVar2;
}
