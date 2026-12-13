// 功能：AmbientLightSetting：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x18357c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLightSetting::qt_metacast(char const*) */

AmbientLightSetting * __thiscall
AmbientLightSetting::qt_metacast(AmbientLightSetting *this,char *param_1)

{
  AmbientLightSetting *pAVar1;
  int iVar2;

  pAVar1 = (AmbientLightSetting *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"AmbientLightSetting");
    if (iVar2 != 0) {
      pAVar1 = (AmbientLightSetting *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"FirstBaseWidget");
        if (iVar2 != 0) {
          pAVar1 = (AmbientLightSetting *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pAVar1 = (AmbientLightSetting *)QWidget::qt_metacast((char *)this);
              return pAVar1;
            }
            pAVar1 = this;
          }
          return pAVar1;
        }
        pAVar1 = this;
      }
      return pAVar1;
    }
    pAVar1 = this;
  }
  return pAVar1;
}
