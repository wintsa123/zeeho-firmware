// 功能：SystemStartup：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x16208
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* SystemStartup::qt_metacast(char const*) */

SystemStartup * __thiscall SystemStartup::qt_metacast(SystemStartup *this,char *param_1)

{
  int iVar1;

  if (param_1 == (char *)0x0) {
    this = (SystemStartup *)0x0;
  }
  else {
    iVar1 = strcmp(param_1,"SystemStartup");
    if (iVar1 != 0) {
      this = (SystemStartup *)QObject::qt_metacast((char *)this);
    }
  }
  return this;
}
