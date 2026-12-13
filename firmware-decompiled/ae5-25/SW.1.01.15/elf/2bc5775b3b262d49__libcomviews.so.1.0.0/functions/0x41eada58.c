// 功能：QrInfo：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41eada58
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrInfo::qt_metacast(char const*) */

QrInfo * __thiscall QrInfo::qt_metacast(QrInfo *this,char *param_1)

{
  QrInfo *pQVar1;
  int iVar2;

  pQVar1 = (QrInfo *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QrInfo");
    if (iVar2 != 0) {
      pQVar1 = (QrInfo *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"BaseView");
        if (iVar2 != 0) {
          pQVar1 = (QrInfo *)QWidget::qt_metacast((char *)this);
          return pQVar1;
        }
        pQVar1 = this;
      }
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
