// 功能：功能未能确认；可见对 QFileInfo::isDir、QFileInfo::isSymLink 的调用。
// 名称：FUN_41553940
// 地址：0x41553940
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41553940(int param_1,QFileInfo *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  QString aQStack_34 [4];
  undefined4 local_30;
  char *local_2c;
  undefined4 local_28;
  char *local_24;

  if (-1 < *(int *)(param_1 + 0x1c) << 0x1e) {
    return;
  }
  iVar1 = QFileInfo::isDir(param_2);
  if (iVar1 == 0) {
    return;
  }
  if ((-1 < *(int *)(param_1 + 0x1c) << 0x1f) && (iVar1 = QFileInfo::isSymLink(param_2), iVar1 != 0)
     ) {
    return;
  }
  QFileInfo::fileName();
  local_30 = 1;
  local_2c = ".";
  iVar1 = QString::operator==(aQStack_34,1,".");
  if (iVar1 == 0) {
    local_28 = 2;
    local_24 = "..";
    iVar1 = QString::operator==(aQStack_34,2,"..");
    if ((iVar1 == 0) &&
       (((*(uint *)(param_1 + 0x18) & 0x500) != 0 ||
        (iVar1 = QFileInfo::isHidden(param_2), iVar1 == 0)))) {
      if (*(int *)(*(int *)(param_1 + 0x34) + 0xc) != 0) {
        QFileInfo::canonicalFilePath();
        piVar2 = (int *)FUN_415131c8(param_1 + 0x34,&local_28,0);
        iVar3 = *piVar2;
        iVar1 = *(int *)(param_1 + 0x34);
        FUN_414d7bdc(&local_28);
        if (iVar3 != iVar1) goto LAB_415539ca;
      }
      FUN_41553822(param_1,param_2);
    }
  }
LAB_415539ca:
  FUN_414d7bdc(aQStack_34);
  return;
}
