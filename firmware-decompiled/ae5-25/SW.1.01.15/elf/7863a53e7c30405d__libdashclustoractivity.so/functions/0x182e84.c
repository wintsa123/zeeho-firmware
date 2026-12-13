// 功能：StatusDataInfo：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x182e84
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StatusDataInfo::qt_metacast(char const*) */

StatusDataInfo * __thiscall StatusDataInfo::qt_metacast(StatusDataInfo *this,char *param_1)

{
  StatusDataInfo *pSVar1;
  int iVar2;

  pSVar1 = (StatusDataInfo *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"StatusDataInfo");
    if (iVar2 != 0) {
      pSVar1 = (StatusDataInfo *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"OperatorWidget");
        if (iVar2 != 0) {
          pSVar1 = (StatusDataInfo *)QWidget::qt_metacast((char *)this);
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
