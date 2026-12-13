// 功能：功能未能确认；可见对 QString::fromRawData 的调用。
// 名称：FUN_414fce48
// 地址：0x414fce48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414fce48(undefined4 *param_1,int param_2,int param_3)

{
  if (param_3 < 1) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    QString::fromRawData((QChar *)param_1,param_2);
  }
  return param_1;
}
