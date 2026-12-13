// 功能：功能未能确认；可见对 QString::reallocData 的调用。
// 名称：FUN_414e76fe
// 地址：0x414e76fe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e76fe(QString *param_1)

{
  uint *puVar1;

  puVar1 = *(uint **)param_1;
  if ((*puVar1 < 2) && (puVar1[3] == 0x10)) {
    return;
  }
  QString::reallocData(param_1,puVar1[1] + 1,false);
  return;
}
