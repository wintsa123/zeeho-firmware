// 功能：功能未能确认；可见对 QVariant::toString、QString::endsWith 的调用。
// 名称：lengthValue
// 地址：0x41b477bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::ValueExtractor::lengthValue(QCss::Value const&) */

Value * QCss::ValueExtractor::lengthValue(Value *param_1)

{
  double dVar1;
  int iVar2;
  undefined4 uVar3;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  ::QVariant::toString();
  FUN_41b2c666(&local_24,*(undefined4 *)(local_24 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_41ae827e(&local_20,&DAT_41bcd1be);
  iVar2 = QString::endsWith(&local_24,local_20,uStack_1c,0);
  if (iVar2 == 0) {
    FUN_41ae827e(&local_20,&DAT_41bce314);
    iVar2 = QString::endsWith(&local_24,local_20,uStack_1c,0);
    if (iVar2 == 0) {
      FUN_41ae827e(&local_20,"em");
      iVar2 = QString::endsWith(&local_24,local_20,uStack_1c,0);
      if (iVar2 == 0) goto LAB_41b47804;
      uVar3 = 3;
    }
    else {
      uVar3 = 2;
    }
  }
  else {
    uVar3 = 1;
  }
  *(undefined4 *)(param_1 + 4) = uVar3;
  QString::chop((int)&local_24);
LAB_41b47804:
  dVar1 = (double)QString::toDouble((bool *)&local_24);
  *(float *)param_1 = (float)dVar1;
  FUN_41ad6ade(&local_24);
  return param_1;
}
