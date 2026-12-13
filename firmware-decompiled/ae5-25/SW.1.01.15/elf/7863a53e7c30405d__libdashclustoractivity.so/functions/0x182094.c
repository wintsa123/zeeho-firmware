// 功能：LastDataInfo：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x182094
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LastDataInfo::qt_metacast(char const*) */

LastDataInfo * __thiscall LastDataInfo::qt_metacast(LastDataInfo *this,char *param_1)

{
  LastDataInfo *pLVar1;
  int iVar2;

  pLVar1 = (LastDataInfo *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"LastDataInfo");
    if (iVar2 != 0) {
      pLVar1 = (LastDataInfo *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"CurrentDataInfo");
        if (iVar2 != 0) {
          pLVar1 = (LastDataInfo *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pLVar1 = (LastDataInfo *)QWidget::qt_metacast((char *)this);
              return pLVar1;
            }
            pLVar1 = this;
          }
          return pLVar1;
        }
        pLVar1 = this;
      }
      return pLVar1;
    }
    pLVar1 = this;
  }
  return pLVar1;
}
