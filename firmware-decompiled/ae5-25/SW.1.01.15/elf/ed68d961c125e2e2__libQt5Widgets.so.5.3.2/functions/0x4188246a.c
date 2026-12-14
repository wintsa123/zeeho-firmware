// 功能：实现 subtractOpaqueChildren：处理相关业务逻辑；调用 QWidgetPrivate::subtractOpaqueChildren、FUN_4188ac20、FUN_41876a38、getOpaqueChildren、QRegion::isEmpty，根据条件分支处理，返回处理结果。
// 名称：subtractOpaqueChildren
// 地址：0x4188246a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::subtractOpaqueChildren(QRegion&, QRect const&) const */

void __thiscall
QWidgetPrivate::subtractOpaqueChildren(QWidgetPrivate *this,QRegion *param_1,QRect *param_2)

{
  int iVar1;
  QRect *pQVar2;
  QRegion *pQStack_14;

  pQStack_14 = param_1;
  iVar1 = FUN_4188ac20(this + 0xc);
  if ((iVar1 == 0) && (iVar1 = FUN_41876a38(param_2), iVar1 == 0)) {
    pQVar2 = (QRect *)getOpaqueChildren(this);
    iVar1 = QRegion::isEmpty();
    if (iVar1 == 0) {
      QRegion::operator&((QRegion *)&pQStack_14,pQVar2);
      QRegion::operator-=(param_1,(QRegion *)&pQStack_14);
      QRegion::~QRegion((QRegion *)&pQStack_14);
    }
  }
  return;
}
