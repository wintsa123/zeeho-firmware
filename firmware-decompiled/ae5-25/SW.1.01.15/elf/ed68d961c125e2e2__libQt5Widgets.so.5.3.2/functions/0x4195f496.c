// 功能：QGraphicsTextItem：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4195f496
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QGraphicsTextItem::qt_metacall
          (QGraphicsTextItem *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QGraphicsObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 5) {
        FUN_4195acf8(this,iVar1,param_4);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 5) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -5;
  }
  return iVar1;
}
