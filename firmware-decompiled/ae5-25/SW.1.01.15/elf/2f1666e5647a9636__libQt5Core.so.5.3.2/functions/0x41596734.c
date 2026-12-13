// 功能：QLibrary：设置 FileNameAndVersion。
// 名称：setFileNameAndVersion
// 地址：0x41596734
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibrary::setFileNameAndVersion(QString const&, int) */

void __thiscall QLibrary::setFileNameAndVersion(QLibrary *this,QString *param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 *extraout_r3;
  undefined1 *puVar2;
  undefined4 uVar3;
  QLibrary *pQVar4;
  QString *local_24;
  int iStack_20;

  pQVar4 = this;
  local_24 = param_1;
  iStack_20 = param_2;
  if (*(int *)(this + 8) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*(int *)(this + 8) + 0x28);
    FUN_415974ac();
    *(undefined4 *)(this + 8) = 0;
    this[0xc] = (QLibrary)0x0;
  }
  if (param_2 < 0) {
    puVar2 = QArrayData::shared_null;
    local_24 = (QString *)QArrayData::shared_null;
  }
  else {
    QString::number((int)&local_24,param_2);
    puVar2 = extraout_r3;
  }
  uVar1 = FUN_415973bc(param_1,&local_24,0,puVar2,pQVar4);
  *(undefined4 *)(this + 8) = uVar1;
  FUN_414d7bdc(&local_24);
  *(undefined4 *)(*(int *)(this + 8) + 0x28) = uVar3;
  return;
}
