// 功能：FirstFrameMonitor：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4212e59c
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* FirstFrameMonitor::qt_metacast(char const*) */

FirstFrameMonitor * __thiscall FirstFrameMonitor::qt_metacast(FirstFrameMonitor *this,char *param_1)

{
  FirstFrameMonitor *pFVar1;
  int iVar2;

  pFVar1 = (FirstFrameMonitor *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"FirstFrameMonitor");
    if (iVar2 != 0) {
      pFVar1 = (FirstFrameMonitor *)QObject::qt_metacast((char *)this);
      return pFVar1;
    }
    pFVar1 = this;
  }
  return pFVar1;
}
