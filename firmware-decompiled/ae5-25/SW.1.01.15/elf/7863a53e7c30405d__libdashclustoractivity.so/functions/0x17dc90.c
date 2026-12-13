// 功能：StateStop：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17dc90
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateStop::qt_metacast(char const*) */

StateStop * __thiscall StateStop::qt_metacast(StateStop *this,char *param_1)

{
  StateStop *pSVar1;
  int iVar2;

  pSVar1 = (StateStop *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"StateStop");
    if (iVar2 != 0) {
      pSVar1 = (StateStop *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"State");
        if (iVar2 != 0) {
          pSVar1 = (StateStop *)QObject::qt_metacast((char *)this);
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
