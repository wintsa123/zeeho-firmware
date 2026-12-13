// 功能：QRegExp：比较两个值是否相等。
// 名称：operator==
// 地址：0x41506390
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::TEMPNAMEPLACEHOLDERVALUE(QRegExp const&) const */

bool __thiscall QRegExp::operator==(QRegExp *this,QRegExp *param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_4150612a(*(int *)this + 4,*(int *)param_1 + 4);
  bVar2 = false;
  if (iVar1 != 0) {
    bVar2 = *(char *)(*(int *)this + 0x10) == *(char *)(*(int *)param_1 + 0x10);
  }
  return bVar2;
}
