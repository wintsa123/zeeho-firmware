// 功能：DrawSportMode：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17cf08
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSportMode::qt_metacast(char const*) */

DrawSportMode * __thiscall DrawSportMode::qt_metacast(DrawSportMode *this,char *param_1)

{
  DrawSportMode *pDVar1;
  int iVar2;

  pDVar1 = (DrawSportMode *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DrawSportMode");
    if (iVar2 != 0) {
      pDVar1 = (DrawSportMode *)QGraphicsObject::qt_metacast((char *)this);
      return pDVar1;
    }
    pDVar1 = this;
  }
  return pDVar1;
}
