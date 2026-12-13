// 功能：QUrl：设置 IdnWhitelist。
// 名称：setIdnWhitelist
// 地址：0x415693c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::setIdnWhitelist(QStringList const&) */

void __thiscall QUrl::setIdnWhitelist(QUrl *this,QStringList *param_1)

{
  int *piVar1;
  QStringList *pQVar2;
  QUrl *pQVar3;
  QStringList *local_14;

  pQVar3 = this;
  local_14 = param_1;
  if (DAT_4178d65c == (int *)0x0) {
    DAT_4178d65c = operator_new(4);
    *DAT_4178d65c = (int)QListData::shared_null;
  }
  piVar1 = DAT_4178d65c;
  if (*DAT_4178d65c != *(int *)this) {
    FUN_414e5ca0(&local_14,this,*DAT_4178d65c,*(int *)this,pQVar3);
    pQVar2 = (QStringList *)*piVar1;
    *piVar1 = (int)local_14;
    local_14 = pQVar2;
    FUN_414dac86(&local_14);
  }
  return;
}
