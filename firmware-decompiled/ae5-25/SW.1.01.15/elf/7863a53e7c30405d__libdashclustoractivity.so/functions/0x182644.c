// 功能：PkwhDataInfo：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x182644
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::qt_metacast(char const*) */

PkwhDataInfo * __thiscall PkwhDataInfo::qt_metacast(PkwhDataInfo *this,char *param_1)

{
  PkwhDataInfo *pPVar1;
  int iVar2;

  pPVar1 = (PkwhDataInfo *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"PkwhDataInfo");
    if (iVar2 != 0) {
      pPVar1 = (PkwhDataInfo *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"OperatorWidget");
        if (iVar2 != 0) {
          pPVar1 = (PkwhDataInfo *)QWidget::qt_metacast((char *)this);
          return pPVar1;
        }
        pPVar1 = this;
      }
      return pPVar1;
    }
    pPVar1 = this;
  }
  return pPVar1;
}
