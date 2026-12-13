// 功能：ConfigWord：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x180370
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ConfigWord::qt_metacast(char const*) */

ConfigWord * __thiscall ConfigWord::qt_metacast(ConfigWord *this,char *param_1)

{
  ConfigWord *pCVar1;
  int iVar2;

  pCVar1 = (ConfigWord *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ConfigWord");
    if (iVar2 != 0) {
      pCVar1 = (ConfigWord *)QObject::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
