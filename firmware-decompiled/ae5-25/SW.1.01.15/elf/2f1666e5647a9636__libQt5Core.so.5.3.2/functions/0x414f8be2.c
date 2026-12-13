// 功能：功能未能确认；可见对 QString::reallocData、QString::expand 的调用。
// 名称：FUN_414f8be2
// 地址：0x414f8be2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414f8be2(undefined4 *param_1,undefined2 param_2)

{
  QString *this;
  uint *puVar1;

  this = (QString *)*param_1;
  puVar1 = *(uint **)this;
  if ((int)param_1[1] < (int)puVar1[1]) {
    if ((1 < *puVar1) || (puVar1[3] != 0x10)) {
      QString::reallocData(this,puVar1[1] + 1,false);
    }
  }
  else {
    QString::expand(this,param_1[1]);
  }
  *(undefined2 *)(*(int *)*param_1 + param_1[1] * 2 + *(int *)(*(int *)*param_1 + 0xc)) = param_2;
  return param_1;
}
