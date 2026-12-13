// 功能：InfoModuleImpl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4209c208
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::qt_metacast(char const*) */

InfoModuleImpl * __thiscall InfoModuleImpl::qt_metacast(InfoModuleImpl *this,char *param_1)

{
  InfoModuleImpl *pIVar1;
  int iVar2;

  pIVar1 = (InfoModuleImpl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"InfoModuleImpl");
    if (iVar2 != 0) {
      pIVar1 = (InfoModuleImpl *)QObject::qt_metacast((char *)this);
      return pIVar1;
    }
    pIVar1 = this;
  }
  return pIVar1;
}
