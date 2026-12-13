// 功能：功能未能确认；可见对 QDir::QDir、QDir::entryList 的调用。
// 名称：FUN_419460de
// 地址：0x419460de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419460de(undefined4 param_1,int param_2,QString *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_14;

  iVar1 = param_2;
  uStack_14 = param_4;
  QDir::QDir((QDir *)&uStack_14,param_3);
  QDir::entryList(param_1,(QDir *)&uStack_14,param_2 + 0x78,*(undefined4 *)(param_2 + 0x70),
                  *(undefined4 *)(param_2 + 0x74),iVar1,param_3);
  QDir::~QDir((QDir *)&uStack_14);
  return param_1;
}
