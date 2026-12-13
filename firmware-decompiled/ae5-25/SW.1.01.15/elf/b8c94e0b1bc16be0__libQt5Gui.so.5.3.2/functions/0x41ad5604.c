// 功能：功能未能确认；可见对 QCoreApplication::translate 的调用。
// 名称：localizedActionDescription
// 地址：0x41ad5604
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleActionInterface::localizedActionDescription(QString const&) const */

QString * QAccessibleActionInterface::localizedActionDescription(QString *param_1)

{
  QString *pQVar1;
  int iVar2;
  QString *in_r2;
  char *pcVar3;

  pQVar1 = (QString *)FUN_41ad555a();
  iVar2 = ::operator==(in_r2,pQVar1);
  if (iVar2 == 0) {
    iVar2 = ::operator==(in_r2,pQVar1 + 4);
    if (iVar2 == 0) {
      iVar2 = ::operator==(in_r2,pQVar1 + 8);
      if (iVar2 == 0) {
        iVar2 = ::operator==(in_r2,pQVar1 + 0xc);
        if (iVar2 == 0) {
          iVar2 = ::operator==(in_r2,pQVar1 + 0x10);
          if (iVar2 == 0) {
            iVar2 = ::operator==(in_r2,pQVar1 + 0x14);
            if (iVar2 == 0) {
              *(undefined4 **)param_1 = &QArrayData::shared_null;
              return param_1;
            }
            pcVar3 = "Toggles the state";
          }
          else {
            pcVar3 = "Sets the focus";
          }
        }
        else {
          pcVar3 = "Shows the menu";
        }
      }
      else {
        pcVar3 = "Decrease the value";
      }
    }
    else {
      pcVar3 = "Increase the value";
    }
  }
  else {
    pcVar3 = "Triggers the action";
  }
  QCoreApplication::translate((char *)param_1,"QAccessibleActionInterface",pcVar3,0);
  return param_1;
}
