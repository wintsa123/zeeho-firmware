// 功能：DrawSound：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17ee84
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSound::qt_metacast(char const*) */

DrawSound * __thiscall DrawSound::qt_metacast(DrawSound *this,char *param_1)

{
  DrawSound *pDVar1;
  int iVar2;

  pDVar1 = (DrawSound *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DrawSound");
    if (iVar2 != 0) {
      pDVar1 = (DrawSound *)QGraphicsObject::qt_metacast((char *)this);
      return pDVar1;
    }
    pDVar1 = this;
  }
  return pDVar1;
}
