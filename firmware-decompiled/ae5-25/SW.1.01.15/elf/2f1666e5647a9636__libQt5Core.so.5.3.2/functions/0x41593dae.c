// 功能：功能未能确认；可见对 QString::toLower 的调用。
// 名称：library
// 地址：0x41593dae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFactoryLoader::library(QString const&) const */

undefined4 QFactoryLoader::library(QString *param_1)

{
  undefined4 *in_r1;
  int iVar1;
  undefined4 uVar2;
  undefined4 *local_14 [2];

  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x54) == 0) {
    local_14[0] = in_r1;
    QString::toLower();
  }
  else {
    local_14[0] = (undefined4 *)*in_r1;
    FUN_414d5462();
  }
  iVar1 = FUN_4159500e(*(undefined4 *)(iVar1 + 0x4c),local_14);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x10);
  }
  FUN_414d7bdc(local_14);
  return uVar2;
}
