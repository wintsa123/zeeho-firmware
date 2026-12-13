// 功能：DrawSportMode：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x17cf64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSportMode::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
DrawSportMode::qt_metacall(DrawSportMode *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QGraphicsObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        slot_EleConsumption(this);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 == 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}
