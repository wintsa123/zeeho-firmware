// 功能：功能未能确认；可见对 isNull、QTransform::type 的调用。
// 名称：transformed
// 地址：0x41afb554
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::transformed(QTransform const&, Qt::TransformationMode) const */

QPixmap * QPixmap::transformed
                    (QPixmap *param_1,QPixmap *param_2,QTransform *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_4;
  iVar1 = isNull(param_2);
  if ((iVar1 == 0) && (iVar1 = QTransform::type(param_3), 1 < iVar1)) {
    (**(code **)(**(int **)(param_2 + 0xc) + 0x38))
              (param_1,*(int **)(param_2 + 0xc),param_3,param_4,uVar2);
  }
  else {
    QPixmap(param_1,param_2);
  }
  return param_1;
}
