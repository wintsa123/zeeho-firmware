// 功能：功能未能确认；可见对 QString::indexOf、QString::split 的调用。
// 名称：nameFiltersFromString
// 地址：0x41551238
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::nameFiltersFromString(QString const&) */

QDir * __thiscall QDir::nameFiltersFromString(QDir *this,QString *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_1c [2];

  iVar1 = QString::indexOf(param_1,0x3b,0,1);
  if ((iVar1 == -1) && (iVar1 = QString::indexOf(param_1,0x20,0,1), iVar1 != -1)) {
    uVar3 = 0x20;
  }
  else {
    uVar3 = 0x3b;
  }
  QString::split(this,param_1,uVar3,0,1);
  iVar1 = 0;
  while( true ) {
    if (*(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8) <= iVar1) break;
    puVar2 = (undefined4 *)FUN_415131ae(this,iVar1);
    FUN_415131ae(this,iVar1);
    QString::trimmed();
    uVar3 = *puVar2;
    iVar1 = iVar1 + 1;
    *puVar2 = local_1c[0];
    local_1c[0] = uVar3;
    FUN_414d7bdc(local_1c);
  }
  return this;
}
