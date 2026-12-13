// 功能：功能未能确认；可见对 QMediaContainerControl::QMediaContainerControl、QMetaObject::cast 的调用。
// 名称：FUN_000153ec
// 地址：0x153ec
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QMediaContainerControl * FUN_000153ec(QMediaContainerControl *param_1,QObject *param_2)

{
  undefined4 uVar1;

  QMediaContainerControl::QMediaContainerControl(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_00016cb6_1_00028c00;
  uVar1 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_00028e18);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return param_1;
}
