// 功能：由 QGraphicsObject::qt_metacall（0x4195f228）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_41957f36
// 地址：0x41957f36
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QGraphicsObject * FUN_41957f36(QGraphicsObject *param_1,int param_2,int param_3,undefined4 *param_4)

{
  QGraphicsObject *pQVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if (param_2 == 0) {
    switch(param_3) {
    // 分派至 parentChanged。
    case 0:
      pQVar1 = (QGraphicsObject *)QGraphicsObject::parentChanged(param_1);
      return pQVar1;
    // 分派至 opacityChanged。
    case 1:
      pQVar1 = (QGraphicsObject *)QGraphicsObject::opacityChanged(param_1);
      return pQVar1;
    // 分派至 visibleChanged。
    case 2:
      pQVar1 = (QGraphicsObject *)QGraphicsObject::visibleChanged(param_1);
      return pQVar1;
    // 分派至 enabledChanged。
    case 3:
      pQVar1 = (QGraphicsObject *)QGraphicsObject::enabledChanged(param_1);
      return pQVar1;
    // 分派至 xChanged。
    case 4:
      pQVar1 = (QGraphicsObject *)QGraphicsObject::xChanged(param_1);
      return pQVar1;
    // 选择编号 5，后续由公共路径处理。
    case 5:
      iVar2 = 5;
      break;
    // 分派至 zChanged。
    case 6:
      pQVar1 = (QGraphicsObject *)QGraphicsObject::zChanged(param_1);
      return pQVar1;
    // 分派至 rotationChanged。
    case 7:
      pQVar1 = (QGraphicsObject *)QGraphicsObject::rotationChanged(param_1);
      return pQVar1;
    // 分派至 scaleChanged。
    case 8:
      pQVar1 = (QGraphicsObject *)QGraphicsObject::scaleChanged(param_1);
      return pQVar1;
    // 选择编号 9，后续由公共路径处理。
    case 9:
      iVar2 = 9;
      break;
    // 分派至 widthChanged。
    case 10:
      pQVar1 = (QGraphicsObject *)QGraphicsObject::widthChanged(param_1);
      return pQVar1;
    // 分派至 heightChanged。
    case 0xb:
      pQVar1 = (QGraphicsObject *)QGraphicsObject::heightChanged(param_1);
      return pQVar1;
    // 返回对象内偏移 8 处的地址。
    case 0xc:
      return param_1 + 8;
    default:
      goto switchD_41957f46_default;
    }
    pQVar1 = (QGraphicsObject *)
             QMetaObject::activate
                       ((QObject *)param_1,(QMetaObject *)&QGraphicsObject::staticMetaObject,iVar2,
                        (void **)0x0);
    return pQVar1;
  }
  if (param_2 == 10) {
    puVar3 = (undefined4 *)*param_4;
    puVar4 = (undefined4 *)param_4[1];
    if (((code *)*puVar4 == QGraphicsObject::parentChanged) && (puVar4[1] == 0)) {
      *puVar3 = 0;
    }
    if (((code *)*puVar4 == QGraphicsObject::opacityChanged) && (puVar4[1] == 0)) {
      *puVar3 = 1;
    }
    if (((code *)*puVar4 == QGraphicsObject::visibleChanged) && (puVar4[1] == 0)) {
      *puVar3 = 2;
    }
    if (((code *)*puVar4 == QGraphicsObject::enabledChanged) && (puVar4[1] == 0)) {
      *puVar3 = 3;
    }
    if (((code *)*puVar4 == QGraphicsObject::xChanged) && (puVar4[1] == 0)) {
      *puVar3 = 4;
    }
    if (((code *)*puVar4 == QGraphicsObject::yChanged) && (puVar4[1] == 0)) {
      *puVar3 = 5;
    }
    if (((code *)*puVar4 == QGraphicsObject::zChanged) && (puVar4[1] == 0)) {
      *puVar3 = 6;
    }
    if (((code *)*puVar4 == QGraphicsObject::rotationChanged) && (puVar4[1] == 0)) {
      *puVar3 = 7;
    }
    if (((code *)*puVar4 == QGraphicsObject::scaleChanged) && (puVar4[1] == 0)) {
      *puVar3 = 8;
    }
    if (((code *)*puVar4 == QGraphicsObject::childrenChanged) && (puVar4[1] == 0)) {
      *puVar3 = 9;
    }
    if (((code *)*puVar4 == QGraphicsObject::widthChanged) && (puVar4[1] == 0)) {
      *puVar3 = 10;
    }
    param_1 = (QGraphicsObject *)*puVar4;
    if ((param_1 == (QGraphicsObject *)QGraphicsObject::heightChanged) && (puVar4[1] == 0)) {
      *puVar3 = 0xb;
    }
  }
  else if (param_2 == 0xb) {
    param_4 = (undefined4 *)*param_4;
    if (param_3 == 0) {
      param_1 = (QGraphicsObject *)FUN_4196015c();
      *param_4 = param_1;
    }
    else {
      *param_4 = 0xffffffff;
    }
  }
switchD_41957f46_default:
  return param_1;
}
