// 功能：LogLoadHelper：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41ead920
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* LogLoadHelper::qt_metacast(char const*) */

LogLoadHelper * __thiscall LogLoadHelper::qt_metacast(LogLoadHelper *this,char *param_1)

{
  LogLoadHelper *pLVar1;
  int iVar2;

  pLVar1 = (LogLoadHelper *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"LogLoadHelper");
    if (iVar2 != 0) {
      pLVar1 = (LogLoadHelper *)QObject::qt_metacast((char *)this);
      return pLVar1;
    }
    pLVar1 = this;
  }
  return pLVar1;
}
