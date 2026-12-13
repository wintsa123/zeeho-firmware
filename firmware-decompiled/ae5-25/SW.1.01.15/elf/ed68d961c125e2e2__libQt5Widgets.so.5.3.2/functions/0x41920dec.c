// 功能：功能未能确认；可见对 QFileInfo::QFileInfo 的调用。
// 名称：FUN_41920dec
// 地址：0x41920dec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41920dec(int param_1)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    puVar1 = operator_new(8);
    *puVar1 = &QArrayData::shared_null;
    QFileInfo::QFileInfo((QFileInfo *)(puVar1 + 1));
  }
  else {
    puVar1 = operator_new(8);
    FUN_41920da4(puVar1,param_1);
  }
  return puVar1;
}
