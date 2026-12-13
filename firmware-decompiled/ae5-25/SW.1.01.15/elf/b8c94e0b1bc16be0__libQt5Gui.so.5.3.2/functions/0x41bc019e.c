// 功能：QInternalMimeData：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bc019e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInternalMimeData::qt_metacast(char const*) */

QInternalMimeData * __thiscall QInternalMimeData::qt_metacast(QInternalMimeData *this,char *param_1)

{
  QInternalMimeData *pQVar1;
  int iVar2;

  pQVar1 = (QInternalMimeData *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QInternalMimeData");
    if (iVar2 != 0) {
      pQVar1 = (QInternalMimeData *)QMimeData::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
