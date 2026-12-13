// 功能：功能未能确认；函数体调用了 FUN_415a8d0c。
// 名称：retrieveData
// 地址：0x415a8d68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeData::retrieveData(QString const&, QVariant::Type) const */

undefined4 QMimeData::retrieveData(undefined4 param_1,int param_2)

{
  FUN_415a8d0c(param_1,*(undefined4 *)(param_2 + 4));
  return param_1;
}
