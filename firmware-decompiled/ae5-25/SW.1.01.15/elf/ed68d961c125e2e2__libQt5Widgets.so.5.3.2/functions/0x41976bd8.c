// 功能：QGraphicsTransform：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41976bd8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTransform::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QGraphicsTransform::qt_metacall
          (QGraphicsTransform *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        update(this);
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
