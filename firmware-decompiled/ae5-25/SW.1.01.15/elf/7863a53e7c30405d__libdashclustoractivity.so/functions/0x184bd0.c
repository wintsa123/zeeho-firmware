// 功能：VerProcessBar：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x184bd0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* VerProcessBar::qt_metacast(char const*) */

VerProcessBar * __thiscall VerProcessBar::qt_metacast(VerProcessBar *this,char *param_1)

{
  VerProcessBar *pVVar1;
  int iVar2;

  pVVar1 = (VerProcessBar *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"VerProcessBar");
    if (iVar2 != 0) {
      pVVar1 = (VerProcessBar *)QProgressBar::qt_metacast((char *)this);
      return pVVar1;
    }
    pVVar1 = this;
  }
  return pVVar1;
}
