// 功能：SystemInfo：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x184c28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemInfo::qt_metacast(char const*) */

SystemInfo * __thiscall SystemInfo::qt_metacast(SystemInfo *this,char *param_1)

{
  SystemInfo *pSVar1;
  int iVar2;

  pSVar1 = (SystemInfo *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SystemInfo");
    if (iVar2 != 0) {
      pSVar1 = (SystemInfo *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"FirstBaseWidget");
        if (iVar2 != 0) {
          pSVar1 = (SystemInfo *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pSVar1 = (SystemInfo *)QWidget::qt_metacast((char *)this);
              return pSVar1;
            }
            pSVar1 = this;
          }
          return pSVar1;
        }
        pSVar1 = this;
      }
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
