// 功能：CurrentDataInfo：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x18222c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::qt_metacast(char const*) */

CurrentDataInfo * __thiscall CurrentDataInfo::qt_metacast(CurrentDataInfo *this,char *param_1)

{
  CurrentDataInfo *pCVar1;
  int iVar2;

  pCVar1 = (CurrentDataInfo *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"CurrentDataInfo");
    if (iVar2 != 0) {
      pCVar1 = (CurrentDataInfo *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"OperatorWidget");
        if (iVar2 != 0) {
          pCVar1 = (CurrentDataInfo *)QWidget::qt_metacast((char *)this);
          return pCVar1;
        }
        pCVar1 = this;
      }
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
