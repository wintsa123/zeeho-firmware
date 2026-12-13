// 功能：功能未能确认；函数体调用了 FUN_414dabe4。
// 名称：FUN_414f1528
// 地址：0x414f1528
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414f1528(QString *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  QString *local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  iVar2 = 0;
  puVar3 = &DAT_41782be0;
  local_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  do {
    FUN_414dabe4(&local_20,*puVar3);
    iVar2 = iVar2 + 1;
    iVar1 = QString::operator==(param_1,local_20,uStack_1c);
    if (iVar1 != 0) {
      return iVar2;
    }
    puVar3 = puVar3 + 1;
  } while (iVar2 != 0xc);
  return -1;
}
