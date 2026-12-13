// 功能：QUrlQuery：移除 QueryItem。
// 名称：removeQueryItem
// 地址：0x41569dfe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrlQuery::removeQueryItem(QString const&) */

void __thiscall QUrlQuery::removeQueryItem(QUrlQuery *this,QString *param_1)

{
  int iVar1;
  QString *pQVar2;
  QUrlQuery *local_20;
  QString *local_1c;

  local_20 = this;
  local_1c = param_1;
  FUN_41569c00();
  if (*(int *)this != 0) {
    FUN_41569c00(this);
    iVar1 = *(int *)this;
    FUN_4156a450(&local_1c,iVar1 + 4);
    FUN_41569f88(&local_20,iVar1,param_1);
    iVar1 = FUN_41569f24(iVar1,&local_20,0);
    pQVar2 = local_1c + iVar1 * 4;
    FUN_414d7bdc(&local_20);
    FUN_41569c00(this);
    iVar1 = *(int *)this;
    FUN_4156a440(iVar1 + 4);
    iVar1 = *(int *)(iVar1 + 4);
    if (pQVar2 != (QString *)(iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4)) {
      FUN_41569c00(this);
      local_20 = (QUrlQuery *)pQVar2;
      FUN_4156a46e(&local_1c,*(int *)this + 4,&local_20);
    }
  }
  return;
}
