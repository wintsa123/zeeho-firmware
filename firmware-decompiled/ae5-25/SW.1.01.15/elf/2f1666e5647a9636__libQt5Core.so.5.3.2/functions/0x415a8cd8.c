// 功能：QMimeData：检查是否具有 格式。
// 名称：hasFormat
// 地址：0x415a8cd8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeData::hasFormat(QString const&) const */

undefined4 QMimeData::hasFormat(QString *param_1)

{
  undefined4 uVar1;
  undefined4 in_r2;
  QtPrivate aQStack_14 [8];

  (**(code **)(*(int *)param_1 + 0x34))
            (aQStack_14,param_1,in_r2,*(code **)(*(int *)param_1 + 0x34),param_1);
  uVar1 = QtPrivate::QStringList_contains(aQStack_14);
  FUN_414dac86(aQStack_14);
  return uVar1;
}
