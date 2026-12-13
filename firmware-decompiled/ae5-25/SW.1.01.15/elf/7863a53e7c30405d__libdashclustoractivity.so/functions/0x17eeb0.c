// 功能：DrawRadar：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17eeb0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawRadar::qt_metacast(char const*) */

DrawRadar * __thiscall DrawRadar::qt_metacast(DrawRadar *this,char *param_1)

{
  DrawRadar *pDVar1;
  int iVar2;

  pDVar1 = (DrawRadar *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DrawRadar");
    if (iVar2 != 0) {
      pDVar1 = (DrawRadar *)QGraphicsObject::qt_metacast((char *)this);
      return pDVar1;
    }
    pDVar1 = this;
  }
  return pDVar1;
}
