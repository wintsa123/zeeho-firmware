// 功能：功能未能确认；可见对 QVariant::toString、QVariant 的调用。
// 名称：FUN_41b026f4
// 地址：0x41b026f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b026f4(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  uint local_18;
  undefined4 uStack_14;

  if (QGuiApplicationPrivate::platform_theme != (int *)0x0) {
    puStack_20 = param_1;
    uStack_1c = param_2;
    local_18 = param_3;
    uStack_14 = param_4;
    (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x24))
              ((QVariant *)&puStack_20,QGuiApplicationPrivate::platform_theme,0xe);
    if ((local_18 & 0x3fffffff) != 0) {
      QVariant::toString();
      QVariant::~QVariant((QVariant *)&puStack_20);
      return param_1;
    }
    QVariant::~QVariant((QVariant *)&puStack_20);
  }
  *param_1 = &QArrayData::shared_null;
  return param_1;
}
